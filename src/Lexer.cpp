#include <iostream> 
#include <string>
#include "Lexer.hpp"


Lexer::Lexer(const std::string& input)  {
    openFile(input);
    state = 0;
    line_num = 1;  
    col_num = 0;
    Next_ch();   
   
}

void Lexer::Next_ch() {
     if (ch == '\n') {
        line_num++;
        col_num = 0;
    } else {
        col_num++;
    }

    ch = file_stream.get();
}
void Lexer::Addlexme() {
    //lexema +=(char)ch;
}


void Lexer::openFile(const std::string& filename) {
    
    file_stream.open(filename); 

    if (!file_stream.is_open()) {
        // Output error message but DO NOT return from main here
        std::cerr << "Error: Cannot open file " << filename << std::endl;
        // The calling code (main) must check isFileOpen()
    }
}


bool Lexer::isFileOpen() const {
    return file_stream.is_open();
}

/* en los token de simbolo se regresa solo el simbolo 
ejemplo : 
  return '*' */

int Lexer::ConsumeDeSopa(miniC::Parser::value_type *yylval) {
    // implementation
//Token token;
   

    while (true) {
        // Check for EOF at the start of each iteration
        if (ch == EOF) {
            return 0;
        }
        
        switch(state) {
           
            case 0:
            lexema.clear();
                // 1. Ignorar espacios en blanco
                

                if(ch == '\t' || ch == '\r' || ch == '\n' || ch == ' ') {
                    Next_ch();
                    state = 0;
                    
                    continue; 
                }
                // 2. Detectar Enteros
                else if(ch >= '0' && ch <= '9') {
                    lexema += (char)ch;
                    state = 25; // Cambiar a estado de enteros
                    Next_ch();
                    continue; // Continue loop to process integer in state 25
                }
                // 3. Detectar Identificadores y Palabras clave
                else if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || ch == '_') {
                    lexema += (char)ch;
                    state = 24; // Cambiar a estado de identificadores
                    Next_ch();
                    continue; // Continue loop to process identifier in state 24
                }
                // 4. Manejo de Comentarios y División
                else if(ch == '/') {
                    char firstChar = ch;
                    Next_ch(); // Ver qué sigue
                    if(ch == '/') { // Comentario de linea
                        lexema.clear(); // IMPORTANTE: Limpiar lexema
                        state = 23;
                        Next_ch();
                        continue; // Continue loop to process line comment in state 23
                    } else if (ch == '*') { // Comentario de bloque
                        lexema.clear(); // IMPORTANTE: Limpiar lexema
                        state = 30;
                        Next_ch();
                        continue; // Continue loop to process block comment in state 30
                    } else {
                        // Era una division
                        lexema += firstChar;
                        return '/';
                    }
                }
                // 5. Operadores y otros caracteres (Manejo directo)
                else if(ch == '!') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '=') {
                        lexema += ch;
                        Next_ch();
                        // cambiar a tipo 
                        
                        return miniC::Parser::token::OP_neg;
                    }
                    return '!';
                }
                else if(ch == '<') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '=') {
                        lexema += ch;
                        Next_ch();
                         // cambiar a tipo 
                        return miniC::Parser::token:: OP_menor_que;
                    }
                    return '<';
                }
                else if(ch == '>') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '=') {
                        lexema += ch;
                        Next_ch();
                         // cambiar a tipo 
                        return miniC::Parser::token:: OP_mayor_que;
                    }
                    return '>';
                }
                else if(ch == '=') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '=') {
                        lexema += ch;
                        Next_ch();
                         // cambiar a tipo 
                        return miniC::Parser::token:: OP_equl;
                    }
                    return '=';
                }
                else if(ch == '&') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '&') {
                        lexema += ch;
                        Next_ch();
                         // cambiar a tipo 
                        return miniC::Parser::token:: OP_and;
                    }else {
   
             throw std::runtime_error(
    "Lexical Error: Invalid character '" + lexema + 
    "' at line " + std::to_string(line_num) + 
    ", column " + std::to_string(col_num)
);

                }
                }
                else if(ch == '|') {
                    lexema += ch;
                    Next_ch();
                    if(ch == '|') {
                        lexema += ch;
                        Next_ch();
                         // cambiar a tipo 
                        return miniC::Parser::token:: OP_or;
                    }else{
   
                        throw std::runtime_error(
    "Lexical Error: Invalid character '" + lexema + 
    "' at line " + std::to_string(line_num) + 
    ", column " + std::to_string(col_num)
);

                     }
                }
                // Caracteres simples
                else if(ch == '+') {
                     lexema += ch; 
                     Next_ch(); 
                     return '+'; }
                else if(ch == '-') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '-'; }
                else if(ch == '*') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '*'; }
                else if(ch == '%') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '%'; }
                else if(ch == ';') { 
                    lexema += ch; 
                    Next_ch(); 
                    return ';'; }
                else if(ch == ',') { 
                    lexema += ch; 
                    Next_ch(); 
                    return ','; }
                else if(ch == '(') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '('; }
                else if(ch == ')') { 
                    lexema += ch; 
                    Next_ch(); 
                    return ')'; }
                else if(ch == '{') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '{'; }
                else if(ch == '}') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '}'; }
                else if(ch == ']') { 
                    lexema += ch; 
                    Next_ch(); 
                    return ']'; }
                else if(ch == '[') { 
                    lexema += ch; 
                    Next_ch(); 
                    return '['; }
               else {
                 std::string error_msg = "Lexical Error: Invalid character '" + 
                                         std::string(1, (char)ch) + 
                                         "' at Line " + std::to_string(line_num) + 
                                         ", Column " + std::to_string(col_num);

                throw std::runtime_error(
    "Lexical Error: Invalid character '" + std::string(1, (char)ch) +
    "' at line " + std::to_string(line_num) +
    ", column " + std::to_string(col_num)
);
                }


            // --- ESTADOS CON PALABRAS ---

            case 24: // Identificadores (letra + numeros/letras)
                if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || ch == '_' || (ch >= '0' && ch <= '9')) {
                    lexema += (char)ch;
                    Next_ch();
                } else {
                    // Fin del identificador, determinar tipo y devolver
                    state = 0;
                     // cambiar a tipo 
                    if (lexema == "int")
                     return miniC::Parser::token:: Key_word_int;
                    if (lexema == "if") 
                    return miniC::Parser::token:: Key_word_if;
                    if (lexema == "else") 
                    return miniC::Parser::token:: Key_word_else;
                    if (lexema == "while")
                     return miniC::Parser::token:: Key_word_while;
                    if (lexema == "print")
                     return miniC::Parser::token::Key_word_print;
                    if (lexema == "input")
                     return miniC::Parser::token::Key_word_input;
                     if (lexema == "for")
                     return miniC::Parser::token:: Key_word_for;
                     if (lexema == "switch")
                     return miniC::Parser::token:: Key_word_switch;
                     if (lexema == "case")
                     return miniC::Parser::token:: Key_word_case;
                      if (lexema == "break")
                     return miniC::Parser::token:: Key_word_break;
                     if (lexema == "do")
                     return miniC::Parser::token:: Key_word_do;
                     if (lexema == "default")
                     return miniC::Parser::token:: Key_word_default;
                     

                     *yylval = new VarExpr(lexema);
                    return miniC::Parser::token::ASCII_IDENTIFIER;

                }
                break;
                 // cambiar a tipo 

            case 25: // Enteros (digitos)
                if(ch >= '0' && ch <= '9') {
                    lexema += (char)ch;
                    Next_ch();
                } else {
                    state = 0;
                    *yylval = new NumExpr(std::stoi(lexema));
                    return miniC::Parser::token::ENTERO_LIT;
                }
                
                break;

            case 23: // Dentro de comentario de linea
                if(ch == '\n') {
                    state = 0;
                   
                    lexema.clear(); 
                    Next_ch();
                } else {
                    Next_ch();
                }
                
                break;

            case 30: // Dentro de comentario de bloque
                if(ch == '*') {
                    Next_ch();
                    if(ch == '/') {
                        state = 0;
                        lexema.clear(); 
                        Next_ch();
                    }
                } else {
                    Next_ch();
                }
                
                break;
        
   }
}
}