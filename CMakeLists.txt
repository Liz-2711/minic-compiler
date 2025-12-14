cmake_minimum_required(VERSION 3.16)

# Permitir subproyectos que usan cmake_minimum_required(<3.5)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)

project(CompilerProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    doctest
    GIT_REPOSITORY https://github.com/doctest/doctest.git
    GIT_TAG v2.4.11
)

FetchContent_MakeAvailable(doctest)

# --- Bison generation step ---
add_custom_command(
    OUTPUT ${CMAKE_SOURCE_DIR}/src/Parser.cpp ${CMAKE_SOURCE_DIR}/src/Parser.hpp
    COMMAND bison -d -o ${CMAKE_SOURCE_DIR}/src/Parser.cpp ${CMAKE_SOURCE_DIR}/src/Parser.yy
    DEPENDS ${CMAKE_SOURCE_DIR}/src/Parser.yy
    COMMENT "Running Bison to generate Parser.cpp and Parser.hpp"
)
add_custom_command(
    OUTPUT ${CMAKE_SOURCE_DIR}/src/ast.cpp ${CMAKE_SOURCE_DIR}/src/ast.hpp
    COMMAND treecc -o ${CMAKE_SOURCE_DIR}/src/ast.cpp -h ${CMAKE_SOURCE_DIR}/src/ast.hpp ${CMAKE_SOURCE_DIR}/src/AST.treecc
    DEPENDS ${CMAKE_SOURCE_DIR}/src/AST.treecc
)

add_library(compiler_lib
    src/Lexer.cpp
    src/Lexer.hpp
    ${CMAKE_SOURCE_DIR}/src/Parser.cpp
    src/Parser.hpp
    ${CMAKE_SOURCE_DIR}/src/ast.cpp
    src/ast.hpp
)
# Esto permite que cualquier cosa que use compiler_lib encuentre los .hpp en 'src'
target_include_directories(compiler_lib PUBLIC src)

# --- 3. Ejecutable Principal (Tu main.cpp) ---

if(EXISTS "${CMAKE_SOURCE_DIR}/src/main.cpp")
    add_executable(mini_compiler src/main.cpp)
    target_link_libraries(mini_compiler PRIVATE compiler_lib)
endif()

# --- 4. Tests ---
enable_testing()

# # Test Lexer
# add_executable(test_lexer tests/test_lexer.cpp)
# target_link_libraries(test_lexer
#     PRIVATE
#         compiler_lib     # Ahora linkeamos contra la librería unificada
#         doctest::doctest
# )
# add_test(NAME LexerTests COMMAND test_lexer)

# Test Parser

add_executable(test_parser tests/test_parser.cpp)
target_link_libraries(test_parser
    PRIVATE
        compiler_lib
        doctest::doctest
)
add_test(NAME ParserTests COMMAND test_parser)
set_tests_properties(ParserTests
    PROPERTIES
        # Forces CTest to change the Current Working Directory to the project source root
        # before running the test executable.
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
)