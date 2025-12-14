#include <iostream>
#include "Lexer.hpp"
#include "Parser.hpp"
#include <unordered_set>
#include <vector>
#include <fstream>
// #include <errors.hpp>
int main(int argc, char* argv[]) {
    // Check if a filename was provided
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <source_file>\n";
        return 1;
    }
     
    std::string direccion = argv[1];
    std::unordered_set<std::string> s;
    AstNode* program = nullptr;
   try {
        Lexer lexer(direccion);

        if (!lexer.isFileOpen()) {
            std::cerr << "Failed to open file: " << direccion << "\n";
            return 1;
        }

        // Construct parser - adapt namespace to your parser type
        miniC::Parser parser(lexer, program);

        std::cout << "Starting parse...\n";
        int result = parser.parse();
        SymbolTable table;
        program->check(table);

        std::cout << "Parse returned: " << result << "\n";
        std::cout << "program pointer after parse: " << (void*)program << "\n";

        if (result != 0) {
            std::cerr << "Parse failed with code " << result << "\n";
            return 1;
        }
        if (program == nullptr) {
            std::cerr << "Error: parser returned success but program == nullptr\n";
            return 1;
        }
        if (!program) {
         std::cerr << "Parser failed: AST is null.\n";
            return 1;   
        }

       
        std::string out;
        try {
            out = program->toCpp(s);
        } catch (const std::exception& e) {
            std::cerr << "Exception during toCpp(): " << e.what() << "\n";
            return 1;
        }
        std::cout << "Generated C++:\n" << out << "\n";
    }
    catch (const std::exception& e) {
        std::cerr << "System error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}