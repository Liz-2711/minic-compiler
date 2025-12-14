
#ifndef LEXER_HPP
#define LEXER_HPP
#include <string> 
#include <fstream>
#include "Parser.hpp"


class Lexer {
public:
        // constructor 
    Lexer(const std::string& filename); 
    // Agrega el current ch al lexema 
    ~Lexer() {
        if (file_stream.is_open()) {
            file_stream.close();
        }
    }


    int line_num;
    int col_num;

    void Addlexme();
    //next Character
   // Token Consume(); 
    //siguiente el ch siguiente
    
    void Next_ch();
//retorna si el archvio esta abierto.
    bool isFileOpen() const; 
//aqui retorna  int 
    int ConsumeDeSopa(miniC::Parser::value_type *yylval);
    // cpp: retrun mmc::parser::token::keyword 
    std::string lexema;
    int getLine() const { return line_num; }
    int getCol() const { return col_num; }

private:

   //Token current_token;
    int ch; 
    std::ifstream file_stream; 
    int state;
    void openFile(const std::string& filename);
};
        


#endif