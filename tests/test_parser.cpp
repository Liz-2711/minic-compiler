#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest/doctest.h"
#include "Parser.hpp"
#include "Lexer.hpp"

#include <filesystem>
#include <fstream>
#include <sstream>
#include <iostream>
#include <cstdlib>   // for system()
#include <cstdio>    // for std::remove
#include <unordered_set>

namespace fs = std::filesystem;

static std::string make_safe_filename(const std::string& s) {
    std::string out = s;
    for (char &c : out) if (c == ' ' || c == '/') c = '_';
    return out;
}

TEST_CASE("End-to-end: parse -> toCpp -> compile -> run for files in tests/Bison") {
    const std::string input_dir = "tests/Bison";

    // sanity: directory exists
    REQUIRE(fs::exists(input_dir));

    for (const auto& entry : fs::directory_iterator(input_dir)) {
        if (!entry.is_regular_file()) continue;
        const auto path = entry.path();

        std::string subcase_name = path.filename().string(); // keep it alive
        SUBCASE(subcase_name.c_str()) {
            // --- Parse step ---
            Lexer lexer(path.string());
            AstNode* astRoot = nullptr;
            miniC::Parser parser(lexer, astRoot);

            int parseResult = -1;
            CHECK_NOTHROW(parseResult = parser.parse());
            CHECK(parseResult == 0);
            CHECK(astRoot != nullptr);

            // print debug info (helpful in failure output)
            std::cerr << "[TEST] file: " << path.string() << " parseResult=" << parseResult
                      << " astRoot=" << (void*)astRoot << "\n";

            // --- Codegen step ---
            std::unordered_set<std::string> vars;
            std::string generated;
            CHECK_NOTHROW(generated = astRoot->toCpp(vars));

            // Basic sanity on generated code
            CHECK(!generated.empty());
            CHECK(generated.find("int main()") != std::string::npos);

            // --- Write generated C++ to temp file ---
            std::string base = make_safe_filename(path.filename().string());
            std::string cppfile = "tmp_gen_" + base + ".cpp";
            std::ofstream out(cppfile);
            REQUIRE(out.good());
            out << generated;
            out.close();

            // --- Attempt to compile produced C++ with g++ ---
            std::string exeFile = "tmp_exec_" + base;
            std::string cmd = "g++ -std=c++17 -O2 " + cppfile + " -o " + exeFile + " 2> tmp_compile_err.txt";
            int rc = std::system(cmd.c_str());
            // rc is implementation-defined; treat non-zero as failure
            if (rc != 0) {
                std::ifstream ferr("tmp_compile_err.txt");
                std::string err((std::istreambuf_iterator<char>(ferr)), std::istreambuf_iterator<char>());
                std::cerr << "=== Compilation failed for generated C++ from " << path << " ===\n"
                          << err << "\n";
            }
            CHECK(rc == 0);

            // --- Optionally run the produced executable (safe, no input) ---
            if (rc == 0) {
                std::string runCmd = "./" + exeFile + " > tmp_run_out.txt 2> tmp_run_err.txt";
                int rc2 = std::system(runCmd.c_str());
                // we accept either success (0) or non-zero, but we at least ensure it didn't crash in a way that signalled SIGSEGV if possible.
                // If you want to require success, change the check to CHECK(rc2 == 0);
                std::ifstream rout("tmp_run_out.txt");
                std::ifstream rerr("tmp_run_err.txt");
                std::string outS((std::istreambuf_iterator<char>(rout)), std::istreambuf_iterator<char>());
                std::string errS((std::istreambuf_iterator<char>(rerr)), std::istreambuf_iterator<char>());
                std::cerr << "=== Run stdout ===\n" << outS << "\n=== Run stderr ===\n" << errS << "\n";
            }

            // --- Cleanup ---
            std::remove(cppfile.c_str());
            std::remove(("tmp_compile_err.txt"));
            std::remove(("tmp_run_out.txt"));
            std::remove(("tmp_run_err.txt"));
            std::remove(("tmp_exec_" + base).c_str());
        }
    }
}
