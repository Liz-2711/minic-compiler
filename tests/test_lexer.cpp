#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest/doctest.h"
#include "Lexer.hpp"
#include <fstream>
#include <string>

// ---------------------------------------------------------
// Helper: crea archivo temporal con contenido de prueba
// ---------------------------------------------------------
static std::string writeTempFile(const std::string& contenido) {
    std::string filename = "temp_lexer_test.txt";
    std::ofstream out(filename);
    out << contenido;
    out.close();
    return filename;
}

// ---------------------------------------------------------
// Helper: ejecuta el lexer y devuelve todos los tokens
// ---------------------------------------------------------
static std::vector<Token> runLexer(const std::string& input) {
    std::string file = writeTempFile(input);
    Lexer lex(file);

    REQUIRE(lex.isFileOpen());

    std::vector<Token> result;
    while (true) {
        Token t = lex.Consume();
        result.push_back(t);
        if (t.token == EOF_TOKEN)
            break;
    }
    return result;
}

// ---------------------------------------------------------
// PRUEBAS
// ---------------------------------------------------------

TEST_CASE("Espacios en blanco se ignoran") {
    auto out = runLexer("   \n\t  ");
    CHECK(out[0].token == EOF_TOKEN);
}

TEST_CASE("Entero literal") {
    auto out = runLexer("12345");
    CHECK(out[0].token == ENTERO_LIT);
    CHECK(out[0].lexema == "12345");
}

// TEST_CASE("Número negativo debe dar ENTERO_LIT sin el signo") {
//     auto out = runLexer("-123");
//     CHECK(out[0].token == ENTERO_LIT);
//     CHECK(out[0].lexema == "123");
// }
TEST_CASE("Número negativo se tokeniza como OP_MINUS y ENTERO_LIT") {
    auto out = runLexer("-123");
    // Ahora esperamos 2 tokens
    CHECK(out[0].token == OP_MINUS);
    CHECK(out[1].token == ENTERO_LIT);
    CHECK(out[1].lexema == "123");
}

TEST_CASE("Signo menos sin número es OP_MINUS") {
    auto out = runLexer("-");
    CHECK(out[0].token == OP_MINUS);
}

TEST_CASE("Identificadores válidos") {
    auto out = runLexer("hola _var A1b2");

    CHECK(out[0].token == ASCII_IDENTIFIER);
    CHECK(out[0].lexema == "hola");

    CHECK(out[1].token == ASCII_IDENTIFIER);
    CHECK(out[1].lexema == "_var");

    CHECK(out[2].token == ASCII_IDENTIFIER);
    CHECK(out[2].lexema == "A1b2");
}

TEST_CASE("Operadores ! y !=") {
    auto out = runLexer("! !=");

    CHECK(out[0].token == OP_excl);
    CHECK(out[1].token == OP_neg);
}

TEST_CASE("Operador módulo %") {
    auto out = runLexer("%");
    CHECK(out[0].token == OP_MOD);
}

TEST_CASE("Operador &&") {
    auto out = runLexer("&&");
    CHECK(out[0].token == OP_and);
}

TEST_CASE("Un solo & es ILLEGAL") {
    auto out = runLexer("&x");
    CHECK(out[0].token == ILLEGAL);
}

TEST_CASE("Paréntesis") {
    auto out = runLexer("()");
    CHECK(out[0].token == OPEN_par);
    CHECK(out[1].token == CLOSE_par);
}

TEST_CASE("Operadores simples: *, +, ',', ';'") {
    auto out = runLexer("* + , ;");

    CHECK(out[0].token == OP_MUL);
    CHECK(out[1].token == OP_SUM);
    CHECK(out[2].token == coma);
    CHECK(out[3].token == semi_Colon);
}

TEST_CASE("Comentarios // y operador /") {
    auto out = runLexer("/ // comentario\n /");

    CHECK(out[0].token == OP_DIV);
    CHECK(out[1].token == OP_DIV);
}

TEST_CASE("Comentario de bloque /* ... */") {
    auto out = runLexer("/* hola */ 123");

    CHECK(out[0].token == ENTERO_LIT);
    CHECK(out[0].lexema == "123");
}

TEST_CASE("Comentario de bloque sin cerrar produce EOF") {
    auto out = runLexer("/* test");
    CHECK(out[0].token == EOF_TOKEN);
}

TEST_CASE("Comparadores <, <=, >, >=, ==") {
    auto out = runLexer("< <= > >= ==");

    CHECK(out[0].token == OP_menor);
    CHECK(out[1].token == OP_menor_que);
    CHECK(out[2].token == OP_mayor);
    CHECK(out[3].token == OP_mayor_que);
    CHECK(out[4].token == OP_equl);
}

TEST_CASE("Asignación =") {
    auto out = runLexer("= x");
    CHECK(out[0].token == assign);
}

TEST_CASE("Llaves { y }") {
    auto out = runLexer("{}");
    CHECK(out[0].token == OPEN_bracket);
    CHECK(out[1].token == CLOSE_Bracket);
}

TEST_CASE("Operador ||") {
    auto out = runLexer("||");
    CHECK(out[0].token == OP_or);
}

TEST_CASE("Un solo | es ILLEGAL") {
    auto out = runLexer("| x");
    CHECK(out[0].token == ILLEGAL);
}

TEST_CASE("Caracteres ilegales") {
    auto out = runLexer("@ # $");
    CHECK(out[0].token == ILLEGAL);
}

TEST_CASE("Siempre se genera EOF_TOKEN") {
    auto out = runLexer("");
    CHECK(out.back().token == EOF_TOKEN);
}
