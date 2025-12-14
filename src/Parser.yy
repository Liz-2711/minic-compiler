%language "c++"
%require "3.2"


%code requires {
    #include <string>
    #include "ast.hpp"
  
    class Lexer;
   
}
%{
 
    #include "Lexer.hpp" 
 
   
    #define yylex(yylval) lexer.ConsumeDeSopa(yylval)
    
   
%}

%define api.namespace {miniC}
%define api.parser.class{Parser}
%define api.value.type {AstNode*} 
%define parse.trace
%define parse.error verbose
%parse-param {Lexer& lexer}
%parse-param{AstNode*& astN}


%token ENTERO_LIT
%token ASCII_IDENTIFIER
%token Key_word_input
%token OP_neg // '!=' 
%token OP_equl // ==
%token OP_menor //<
%token OP_mayor //>
%token OP_menor_que //<=
%token OP_mayor_que //>=
%token Key_word_int
%token Key_word_if
%token Key_word_else
%token Key_word_while
%token Key_word_print
%token OP_or 
%token OP_and
%token Key_word_do 
%token Key_word_switch 
%token Key_word_for  
%token Key_word_break 
%token Key_word_default 
%token Key_word_case
%token arrayDecl




%%
program : stament_list {astN = new Program($1);}
;

stament_list : stament_list statement
    {
       $$ = $1;
       reinterpret_cast<StatementList*>($$)-> stmts.push_back($2); 
    } 
		|%empty 
          {$$ = new StatementList({});}
		;

statement : matched_stmt { $$ = $1; }
          | unmatched_stmt { $$ = $1; }
          ;

matched_stmt : var_decl { $$ = $1; }
| array_decl { $$ = $1; }
| assignment { $$ = $1; }
| array_assign { $$ = $1; }
| whileStmt { $$ = $1; }
| forStmt { $$ = $1; }
| switchStmt { $$ = $1; }
| printStmt { $$ = $1; }
| block { $$ = $1; }
| Key_word_if '(' expression ')' matched_stmt Key_word_else matched_stmt
{
    $$ = new ifStmt($3, $5, $7);
}
;
unmatched_stmt : Key_word_if '(' expression ')' statement
                {
                    $$ = new ifStmt($3,$5,nullptr);
                }
               | Key_word_if '(' expression ')' matched_stmt Key_word_else unmatched_stmt
                {
                     $$ = new ifStmt($3,$5,$7);
                }
			   | Key_word_while '(' expression ')' unmatched_stmt
                {
                     $$ = new WhileStmt($3,$5);
                }
               | Key_word_for '(' for_init ';' expression ';' for_update ')' unmatched_stmt
                {
                     $$ = new ForStmt($3, $5, $7, $9);
                }
               ;

var_decl : Key_word_int  ident_expr_list ';'
            {
               $$ = $2;
            }
ident_expr_list : ident_decl 
            {
                $$ = new varDclStmt({});  // Create a varDclStmt
                reinterpret_cast<varDclStmt*>($$)->VarList.push_back($1);
            }  
		|ident_expr_list ',' ident_decl 
        {
            $$ = $1; 
            reinterpret_cast<varDclStmt*>($$)->VarList.push_back($3);
        }

ident_decl:
    ASCII_IDENTIFIER opt_assign_expr
    {
        $$ = new SingleVarDclStmt($1, $2);   
    }


opt_assign_expr : '=' expression { $$ = $2; }
		|%empty {$$ = nullptr;}
        ;

/* Array declaration: int a[10]; or int b[3] = {1, 2, 3}; */
array_decl : Key_word_int ASCII_IDENTIFIER '[' expression ']' ';'
            {
                std::string arrName = reinterpret_cast<VarExpr*>($2)->var;
                $$ = new ArrayDclStmt(arrName, $4, {});
            }
           | Key_word_int ASCII_IDENTIFIER '[' expression ']' '=' '{' expr_list '}' ';'
            {
                std::string arrName = reinterpret_cast<VarExpr*>($2)->var;
                NodeVector initList = reinterpret_cast<StatementList*>($8)->stmts;
                $$ = new ArrayDclStmt(arrName, $4, initList);
            }
           | Key_word_int ASCII_IDENTIFIER '[' ']' '=' '{' expr_list '}' ';'
            {
                std::string arrName = reinterpret_cast<VarExpr*>($2)->var;
                NodeVector initList = reinterpret_cast<StatementList*>($7)->stmts;
                $$ = new ArrayDclStmt(arrName, nullptr, initList);
            }
           ;

expr_list : expression
            {
                $$ = new StatementList({});
                reinterpret_cast<StatementList*>($$)->stmts.push_back($1);
            }
          | expr_list ',' expression
            {
                $$ = $1;
                reinterpret_cast<StatementList*>($$)->stmts.push_back($3);
            }
          ;

/* Array assignment: a[2] = 5; */
array_assign : ASCII_IDENTIFIER '[' expression ']' '=' expression ';'
            {
                std::string arrName = reinterpret_cast<VarExpr*>($1)->var;
                $$ = new ArrayAssignStmt(arrName, $3, $6);
            }
           ;

assignment :
    ASCII_IDENTIFIER '=' expression ';'
    {
        $$ = new AssignmentStmt($1, $3);   
    }



whileStmt : Key_word_while '(' expression ')' matched_stmt
            {
                $$ = new WhileStmt($3,$5);
            }
;

/* For statement: for (i = 0; i < 10; i = i + 1) stmt */
forStmt : Key_word_for '(' for_init ';' expression ';' for_update ')' matched_stmt
            {
                $$ = new ForStmt($3, $5, $7, $9);
            }
        ;

for_init : ASCII_IDENTIFIER '=' expression
            {
                $$ = new AssignmentStmt($1, $3);
            }
         | %empty
            {
                $$ = nullptr;
            }
         ;

for_update : ASCII_IDENTIFIER '=' expression
            {
                $$ = new AssignmentStmt($1, $3);
            }
           | %empty
            {
                $$ = nullptr;
            }
           ;

/* Switch statement */
switchStmt : Key_word_switch '(' expression ')' '{' case_list '}'
            {
                NodeVector cases = reinterpret_cast<StatementList*>($6)->stmts;
                $$ = new SwitchStmt($3, cases);
            }
           ;

case_list : case_list case_clause
            {
                $$ = $1;
                reinterpret_cast<StatementList*>($$)->stmts.push_back($2);
            }
          | %empty
            {
                $$ = new StatementList({});
            }
          ;

case_clause : Key_word_case expression ':' case_stmts
            {
                NodeVector stmtList = reinterpret_cast<StatementList*>($4)->stmts;
                $$ = new CaseStmt($2, stmtList);
            }
            | Key_word_default ':' case_stmts
            {
                NodeVector stmtList = reinterpret_cast<StatementList*>($3)->stmts;
                $$ = new DefaultStmt(stmtList);
            }
            ;

case_stmts : case_stmts statement
            {
                $$ = $1;
                reinterpret_cast<StatementList*>($$)->stmts.push_back($2);
            }
           | %empty
            {
                $$ = new StatementList({});
            }
           ;

printStmt : Key_word_print '(' expression ')' ';'
            {
                $$ = new PrintStmt($3);
            }
;
block : '{' stament_list '}'
{$$ = new blockStmt($2);}
;
expression : logical_or {$$ = $1;} ;

logical_or : logical_and {$$ = $1;}
           | logical_or OP_or logical_and
           {
            $$ = new LogicalExpr($1,LogicalOperator::OP_or,$3);
           }
           ;


logical_and :  equality {$$ = $1;}
            | logical_and OP_and equality
            {
                $$ = new LogicalExpr($1,LogicalOperator::OP_and,$3);
            }
            ;

;
equality : comparison {$$ = $1;}
         | equality OP_equl comparison
         {
            $$ = new CompareExpr($1, RelationalOperator::OP_equl, $3);
         }
         | equality OP_neg comparison
         {
            $$ = new CompareExpr($1, RelationalOperator::OP_neg, $3);
         }
         ;

comparison : term {$$ = $1;}
           | comparison '<' term 
           {
            $$ = new CompareExpr($1, RelationalOperator::OP_menor, $3);
           }
           | comparison '>' term
           {
            $$ = new CompareExpr($1, RelationalOperator::OP_mayor, $3);
           }
           | comparison OP_mayor_que term
           {
            $$ = new CompareExpr($1, RelationalOperator::OP_mayor_que, $3);
           }
           | comparison OP_menor_que term
           {
            $$ = new CompareExpr($1, RelationalOperator::OP_menor_que, $3);
           }
           ;


term : factor {$$ = $1;}
     | term '+' factor
    {
        $$ = new ArithmeticExpr($1, ArithmeticOperator::OP_suma, $3);
    }
     | term '-' factor
     {
        $$ = new ArithmeticExpr($1, ArithmeticOperator::OP_menos, $3);
    }
     ;

factor : unary{$$ = $1;}
    
       | factor '*' unary
       {
        $$ = new ArithmeticExpr($1, ArithmeticOperator::OP_mult, $3);
       }
       | factor '/' unary
       {
        $$ = new ArithmeticExpr($1, ArithmeticOperator::OP_div, $3);
       }
       | factor '%' unary
       {
        $$ = new ArithmeticExpr($1, ArithmeticOperator::OP_mod, $3);
       }
       ;

unary : '!' unary
        {
            $$ = new UnaryExpr(UnaryOperator::OP_neg,$2);
        }
      | '-' unary
        {
            $$ = new UnaryExpr(UnaryOperator::OP_menos,$2);
        }

      | primary {$$ = $1;}
      ;
primary :
      ENTERO_LIT {
            $$ = new NumExpr(std::stoi(lexer.lexema));
      }
    | ASCII_IDENTIFIER '[' expression ']' {
        std::string arrName = reinterpret_cast<VarExpr*>($1)->var;
        $$ = new ArrayAccessExpr(arrName, $3);
    }
    | ASCII_IDENTIFIER {
      std::cerr << "[DEBUG IDENT] lexema='" << lexer.lexema << "'\n";
      $$ = new VarExpr(lexer.lexema);
}
    | Key_word_input '(' ')' { $$ = new InputExpr(); }
    | '(' expression ')' { $$ = $2; }
    ;

%%
void miniC::Parser::error(const std::string& msg) {
    std::cerr << "Parser Error at line " << lexer.line_num
              << ", col " << lexer.col_num
              << " Current token: " << lexer.lexema
              << " : " << msg << std::endl;

    throw std::runtime_error("Parsing aborted");  
}
