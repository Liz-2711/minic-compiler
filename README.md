# miniC compiler

A compiler for a small C-like language. It reads a miniC program, checks it for errors and prints the same program in C++. I wrote the lexer by hand as a state machine, the grammar with Bison and the syntax tree with TreeCC, for my compilers course.

## Example

```c
int a = 10;
int b = 5;
print((a + b) * 2);
```

becomes:

```cpp
#include <iostream>
#include <string>
#include <fstream>
int main() {
int a = 10;
int b = 5;
std::cout << ((a+b)*2) << std::endl;
return 0;
}
```

It also stops on mistakes:

```text
print(x);            ->  Semantic Error: variable not declared: x
int x = 10;
print(x / 0);        ->  Runtime Error: division or modulo by zero
```

## What the language has

- `int` variables and arrays
- Arithmetic, comparisons, `&&` and `||`
- `if / else`, `while` and `for`
- `print(...)`

`switch` and `input()` are in the grammar but don't work yet.

## How it works

```mermaid
flowchart LR
    A[miniC file] --> B[Lexer]
    B --> C[Bison parser]
    C --> D[Syntax tree]
    D --> E[Semantic checks]
    E --> F[C++ code]
```

- `src/Lexer.cpp`: the lexer.
- `src/Parser.yy`: the grammar.
- `src/AST.treecc`: the syntax tree, the semantic checks and the C++ output.
- `Parser.cpp`, `Parser.hpp`, `ast.cpp` and `ast.hpp` are generated. Don't edit them by hand.

## Build and run

You need CMake 3.16 or newer, a C++17 compiler, Bison and TreeCC.

```bash
cmake -S . -B build
cmake --build build
./build/mini_compiler tests/Bison/addition.c
```

## Tests

`tests/Bison` has 96 miniC programs. For each one, the test parses it, generates the C++ code and checks that `g++` compiles it. It doesn't compare the program's output with an expected result yet.

```bash
ctest --test-dir build
```

## License

MIT
