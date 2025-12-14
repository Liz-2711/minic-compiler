// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton implementation for Bison LALR(1) parsers in C++

// Copyright (C) 2002-2015, 2018-2021 Free Software Foundation, Inc.

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

// As a special exception, you may create a larger work that contains
// part or all of the Bison parser skeleton and distribute that work
// under terms of your choice, so long as that work isn't itself a
// parser generator using the skeleton or a modified version thereof
// as a parser skeleton.  Alternatively, if you modify or redistribute
// the parser skeleton itself, you may (at your option) remove this
// special exception, which will cause the skeleton and the resulting
// Bison output files to be licensed under the GNU General Public
// License without this special exception.

// This special exception was added by the Free Software Foundation in
// version 2.2 of Bison.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.



// First part of user prologue.
#line 12 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"

 
    #include "Lexer.hpp" 
 
   
    #define yylex(yylval) lexer.ConsumeDeSopa(yylval)
    
   

#line 51 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"


#include "Parser.hpp"




#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> // FIXME: INFRINGES ON USER NAME SPACE.
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif


// Whether we are compiled with exception support.
#ifndef YY_EXCEPTIONS
# if defined __GNUC__ && !defined __EXCEPTIONS
#  define YY_EXCEPTIONS 0
# else
#  define YY_EXCEPTIONS 1
# endif
#endif



// Enable debugging if requested.
#if YYDEBUG

// A pseudo ostream that takes yydebug_ into account.
# define YYCDEBUG if (yydebug_) (*yycdebug_)

# define YY_SYMBOL_PRINT(Title, Symbol)         \
  do {                                          \
    if (yydebug_)                               \
    {                                           \
      *yycdebug_ << Title << ' ';               \
      yy_print_ (*yycdebug_, Symbol);           \
      *yycdebug_ << '\n';                       \
    }                                           \
  } while (false)

# define YY_REDUCE_PRINT(Rule)          \
  do {                                  \
    if (yydebug_)                       \
      yy_reduce_print_ (Rule);          \
  } while (false)

# define YY_STACK_PRINT()               \
  do {                                  \
    if (yydebug_)                       \
      yy_stack_print_ ();                \
  } while (false)

#else // !YYDEBUG

# define YYCDEBUG if (false) std::cerr
# define YY_SYMBOL_PRINT(Title, Symbol)  YY_USE (Symbol)
# define YY_REDUCE_PRINT(Rule)           static_cast<void> (0)
# define YY_STACK_PRINT()                static_cast<void> (0)

#endif // !YYDEBUG

#define yyerrok         (yyerrstatus_ = 0)
#define yyclearin       (yyla.clear ())

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYRECOVERING()  (!!yyerrstatus_)

#line 22 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
namespace miniC {
#line 130 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"

  /// Build a parser object.
  Parser::Parser (Lexer& lexer_yyarg, AstNode*& astN_yyarg)
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      lexer (lexer_yyarg),
      astN (astN_yyarg)
  {}

  Parser::~Parser ()
  {}

  Parser::syntax_error::~syntax_error () YY_NOEXCEPT YY_NOTHROW
  {}

  /*---------.
  | symbol.  |
  `---------*/

  // basic_symbol.
  template <typename Base>
  Parser::basic_symbol<Base>::basic_symbol (const basic_symbol& that)
    : Base (that)
    , value (that.value)
  {}


  /// Constructor for valueless symbols.
  template <typename Base>
  Parser::basic_symbol<Base>::basic_symbol (typename Base::kind_type t)
    : Base (t)
    , value ()
  {}

  template <typename Base>
  Parser::basic_symbol<Base>::basic_symbol (typename Base::kind_type t, YY_RVREF (value_type) v)
    : Base (t)
    , value (YY_MOVE (v))
  {}


  template <typename Base>
  Parser::symbol_kind_type
  Parser::basic_symbol<Base>::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


  template <typename Base>
  bool
  Parser::basic_symbol<Base>::empty () const YY_NOEXCEPT
  {
    return this->kind () == symbol_kind::S_YYEMPTY;
  }

  template <typename Base>
  void
  Parser::basic_symbol<Base>::move (basic_symbol& s)
  {
    super_type::move (s);
    value = YY_MOVE (s.value);
  }

  // by_kind.
  Parser::by_kind::by_kind () YY_NOEXCEPT
    : kind_ (symbol_kind::S_YYEMPTY)
  {}

#if 201103L <= YY_CPLUSPLUS
  Parser::by_kind::by_kind (by_kind&& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {
    that.clear ();
  }
#endif

  Parser::by_kind::by_kind (const by_kind& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {}

  Parser::by_kind::by_kind (token_kind_type t) YY_NOEXCEPT
    : kind_ (yytranslate_ (t))
  {}



  void
  Parser::by_kind::clear () YY_NOEXCEPT
  {
    kind_ = symbol_kind::S_YYEMPTY;
  }

  void
  Parser::by_kind::move (by_kind& that)
  {
    kind_ = that.kind_;
    that.clear ();
  }

  Parser::symbol_kind_type
  Parser::by_kind::kind () const YY_NOEXCEPT
  {
    return kind_;
  }


  Parser::symbol_kind_type
  Parser::by_kind::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }



  // by_state.
  Parser::by_state::by_state () YY_NOEXCEPT
    : state (empty_state)
  {}

  Parser::by_state::by_state (const by_state& that) YY_NOEXCEPT
    : state (that.state)
  {}

  void
  Parser::by_state::clear () YY_NOEXCEPT
  {
    state = empty_state;
  }

  void
  Parser::by_state::move (by_state& that)
  {
    state = that.state;
    that.clear ();
  }

  Parser::by_state::by_state (state_type s) YY_NOEXCEPT
    : state (s)
  {}

  Parser::symbol_kind_type
  Parser::by_state::kind () const YY_NOEXCEPT
  {
    if (state == empty_state)
      return symbol_kind::S_YYEMPTY;
    else
      return YY_CAST (symbol_kind_type, yystos_[+state]);
  }

  Parser::stack_symbol_type::stack_symbol_type ()
  {}

  Parser::stack_symbol_type::stack_symbol_type (YY_RVREF (stack_symbol_type) that)
    : super_type (YY_MOVE (that.state), YY_MOVE (that.value))
  {
#if 201103L <= YY_CPLUSPLUS
    // that is emptied.
    that.state = empty_state;
#endif
  }

  Parser::stack_symbol_type::stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) that)
    : super_type (s, YY_MOVE (that.value))
  {
    // that is emptied.
    that.kind_ = symbol_kind::S_YYEMPTY;
  }

#if YY_CPLUSPLUS < 201103L
  Parser::stack_symbol_type&
  Parser::stack_symbol_type::operator= (const stack_symbol_type& that)
  {
    state = that.state;
    value = that.value;
    return *this;
  }

  Parser::stack_symbol_type&
  Parser::stack_symbol_type::operator= (stack_symbol_type& that)
  {
    state = that.state;
    value = that.value;
    // that is emptied.
    that.state = empty_state;
    return *this;
  }
#endif

  template <typename Base>
  void
  Parser::yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const
  {
    if (yymsg)
      YY_SYMBOL_PRINT (yymsg, yysym);

    // User destructor.
    YY_USE (yysym.kind ());
  }

#if YYDEBUG
  template <typename Base>
  void
  Parser::yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const
  {
    std::ostream& yyoutput = yyo;
    YY_USE (yyoutput);
    if (yysym.empty ())
      yyo << "empty symbol";
    else
      {
        symbol_kind_type yykind = yysym.kind ();
        yyo << (yykind < YYNTOKENS ? "token" : "nterm")
            << ' ' << yysym.name () << " (";
        YY_USE (yykind);
        yyo << ')';
      }
  }
#endif

  void
  Parser::yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym)
  {
    if (m)
      YY_SYMBOL_PRINT (m, sym);
    yystack_.push (YY_MOVE (sym));
  }

  void
  Parser::yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym)
  {
#if 201103L <= YY_CPLUSPLUS
    yypush_ (m, stack_symbol_type (s, std::move (sym)));
#else
    stack_symbol_type ss (s, sym);
    yypush_ (m, ss);
#endif
  }

  void
  Parser::yypop_ (int n) YY_NOEXCEPT
  {
    yystack_.pop (n);
  }

#if YYDEBUG
  std::ostream&
  Parser::debug_stream () const
  {
    return *yycdebug_;
  }

  void
  Parser::set_debug_stream (std::ostream& o)
  {
    yycdebug_ = &o;
  }


  Parser::debug_level_type
  Parser::debug_level () const
  {
    return yydebug_;
  }

  void
  Parser::set_debug_level (debug_level_type l)
  {
    yydebug_ = l;
  }
#endif // YYDEBUG

  Parser::state_type
  Parser::yy_lr_goto_state_ (state_type yystate, int yysym)
  {
    int yyr = yypgoto_[yysym - YYNTOKENS] + yystate;
    if (0 <= yyr && yyr <= yylast_ && yycheck_[yyr] == yystate)
      return yytable_[yyr];
    else
      return yydefgoto_[yysym - YYNTOKENS];
  }

  bool
  Parser::yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yypact_ninf_;
  }

  bool
  Parser::yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yytable_ninf_;
  }

  int
  Parser::operator() ()
  {
    return parse ();
  }

  int
  Parser::parse ()
  {
    int yyn;
    /// Length of the RHS of the rule being reduced.
    int yylen = 0;

    // Error handling.
    int yynerrs_ = 0;
    int yyerrstatus_ = 0;

    /// The lookahead symbol.
    symbol_type yyla;

    /// The return value of parse ().
    int yyresult;

#if YY_EXCEPTIONS
    try
#endif // YY_EXCEPTIONS
      {
    YYCDEBUG << "Starting parse\n";


    /* Initialize the stack.  The initial state will be set in
       yynewstate, since the latter expects the semantical and the
       location values to have been already stored, initialize these
       stacks with a primary value.  */
    yystack_.clear ();
    yypush_ (YY_NULLPTR, 0, YY_MOVE (yyla));

  /*-----------------------------------------------.
  | yynewstate -- push a new symbol on the stack.  |
  `-----------------------------------------------*/
  yynewstate:
    YYCDEBUG << "Entering state " << int (yystack_[0].state) << '\n';
    YY_STACK_PRINT ();

    // Accept?
    if (yystack_[0].state == yyfinal_)
      YYACCEPT;

    goto yybackup;


  /*-----------.
  | yybackup.  |
  `-----------*/
  yybackup:
    // Try to take a decision without lookahead.
    yyn = yypact_[+yystack_[0].state];
    if (yy_pact_value_is_default_ (yyn))
      goto yydefault;

    // Read a lookahead token.
    if (yyla.empty ())
      {
        YYCDEBUG << "Reading a token\n";
#if YY_EXCEPTIONS
        try
#endif // YY_EXCEPTIONS
          {
            yyla.kind_ = yytranslate_ (yylex (&yyla.value));
          }
#if YY_EXCEPTIONS
        catch (const syntax_error& yyexc)
          {
            YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
            error (yyexc);
            goto yyerrlab1;
          }
#endif // YY_EXCEPTIONS
      }
    YY_SYMBOL_PRINT ("Next token is", yyla);

    if (yyla.kind () == symbol_kind::S_YYerror)
    {
      // The scanner already issued an error message, process directly
      // to error recovery.  But do not keep the error token as
      // lookahead, it is too special and may lead us to an endless
      // loop in error recovery. */
      yyla.kind_ = symbol_kind::S_YYUNDEF;
      goto yyerrlab1;
    }

    /* If the proper action on seeing token YYLA.TYPE is to reduce or
       to detect an error, take that action.  */
    yyn += yyla.kind ();
    if (yyn < 0 || yylast_ < yyn || yycheck_[yyn] != yyla.kind ())
      {
        goto yydefault;
      }

    // Reduce or error.
    yyn = yytable_[yyn];
    if (yyn <= 0)
      {
        if (yy_table_value_is_error_ (yyn))
          goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
      }

    // Count tokens shifted since error; after three, turn off error status.
    if (yyerrstatus_)
      --yyerrstatus_;

    // Shift the lookahead token.
    yypush_ ("Shifting", state_type (yyn), YY_MOVE (yyla));
    goto yynewstate;


  /*-----------------------------------------------------------.
  | yydefault -- do the default action for the current state.  |
  `-----------------------------------------------------------*/
  yydefault:
    yyn = yydefact_[+yystack_[0].state];
    if (yyn == 0)
      goto yyerrlab;
    goto yyreduce;


  /*-----------------------------.
  | yyreduce -- do a reduction.  |
  `-----------------------------*/
  yyreduce:
    yylen = yyr2_[yyn];
    {
      stack_symbol_type yylhs;
      yylhs.state = yy_lr_goto_state_ (yystack_[yylen].state, yyr1_[yyn]);
      /* If YYLEN is nonzero, implement the default value of the
         action: '$$ = $1'.  Otherwise, use the top of the stack.

         Otherwise, the following line sets YYLHS.VALUE to garbage.
         This behavior is undocumented and Bison users should not rely
         upon it.  */
      if (yylen)
        yylhs.value = yystack_[yylen - 1].value;
      else
        yylhs.value = yystack_[0].value;


      // Perform the reduction.
      YY_REDUCE_PRINT (yyn);
#if YY_EXCEPTIONS
      try
#endif // YY_EXCEPTIONS
        {
          switch (yyn)
            {
  case 2: // program: stament_list
#line 59 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                       {astN = new Program(yystack_[0].value);}
#line 588 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 3: // stament_list: stament_list statement
#line 63 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
    {
       yylhs.value = yystack_[1].value;
       reinterpret_cast<StatementList*>(yylhs.value)-> stmts.push_back(yystack_[0].value); 
    }
#line 597 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 4: // stament_list: %empty
#line 68 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
          {yylhs.value = new StatementList({});}
#line 603 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 5: // statement: matched_stmt
#line 71 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                         { yylhs.value = yystack_[0].value; }
#line 609 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 6: // statement: unmatched_stmt
#line 72 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                           { yylhs.value = yystack_[0].value; }
#line 615 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 7: // matched_stmt: var_decl
#line 75 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                        { yylhs.value = yystack_[0].value; }
#line 621 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 8: // matched_stmt: array_decl
#line 76 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
             { yylhs.value = yystack_[0].value; }
#line 627 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 9: // matched_stmt: assignment
#line 77 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
             { yylhs.value = yystack_[0].value; }
#line 633 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 10: // matched_stmt: array_assign
#line 78 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
               { yylhs.value = yystack_[0].value; }
#line 639 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 11: // matched_stmt: whileStmt
#line 79 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            { yylhs.value = yystack_[0].value; }
#line 645 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 12: // matched_stmt: forStmt
#line 80 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
          { yylhs.value = yystack_[0].value; }
#line 651 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 13: // matched_stmt: switchStmt
#line 81 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
             { yylhs.value = yystack_[0].value; }
#line 657 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 14: // matched_stmt: printStmt
#line 82 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            { yylhs.value = yystack_[0].value; }
#line 663 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 15: // matched_stmt: block
#line 83 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
        { yylhs.value = yystack_[0].value; }
#line 669 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 16: // matched_stmt: Key_word_if '(' expression ')' matched_stmt Key_word_else matched_stmt
#line 85 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
{
    yylhs.value = new ifStmt(yystack_[4].value, yystack_[2].value, yystack_[0].value);
}
#line 677 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 17: // unmatched_stmt: Key_word_if '(' expression ')' statement
#line 90 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                {
                    yylhs.value = new ifStmt(yystack_[2].value,yystack_[0].value,nullptr);
                }
#line 685 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 18: // unmatched_stmt: Key_word_if '(' expression ')' matched_stmt Key_word_else unmatched_stmt
#line 94 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                {
                     yylhs.value = new ifStmt(yystack_[4].value,yystack_[2].value,yystack_[0].value);
                }
#line 693 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 19: // unmatched_stmt: Key_word_while '(' expression ')' unmatched_stmt
#line 98 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                {
                     yylhs.value = new WhileStmt(yystack_[2].value,yystack_[0].value);
                }
#line 701 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 20: // unmatched_stmt: Key_word_for '(' for_init ';' expression ';' for_update ')' unmatched_stmt
#line 102 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                {
                     yylhs.value = new ForStmt(yystack_[6].value, yystack_[4].value, yystack_[2].value, yystack_[0].value);
                }
#line 709 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 21: // var_decl: Key_word_int ident_expr_list ';'
#line 108 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
               yylhs.value = yystack_[1].value;
            }
#line 717 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 22: // ident_expr_list: ident_decl
#line 112 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new varDclStmt({});  // Create a varDclStmt
                reinterpret_cast<varDclStmt*>(yylhs.value)->VarList.push_back(yystack_[0].value);
            }
#line 726 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 23: // ident_expr_list: ident_expr_list ',' ident_decl
#line 117 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
        {
            yylhs.value = yystack_[2].value; 
            reinterpret_cast<varDclStmt*>(yylhs.value)->VarList.push_back(yystack_[0].value);
        }
#line 735 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 24: // ident_decl: ASCII_IDENTIFIER opt_assign_expr
#line 124 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
    {
        yylhs.value = new SingleVarDclStmt(yystack_[1].value, yystack_[0].value);   
    }
#line 743 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 25: // opt_assign_expr: '=' expression
#line 129 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                                 { yylhs.value = yystack_[0].value; }
#line 749 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 26: // opt_assign_expr: %empty
#line 130 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                        {yylhs.value = nullptr;}
#line 755 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 27: // array_decl: Key_word_int ASCII_IDENTIFIER '[' expression ']' ';'
#line 135 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                std::string arrName = reinterpret_cast<VarExpr*>(yystack_[4].value)->var;
                yylhs.value = new ArrayDclStmt(arrName, yystack_[2].value, {});
            }
#line 764 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 28: // array_decl: Key_word_int ASCII_IDENTIFIER '[' expression ']' '=' '{' expr_list '}' ';'
#line 140 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                std::string arrName = reinterpret_cast<VarExpr*>(yystack_[8].value)->var;
                NodeVector initList = reinterpret_cast<StatementList*>(yystack_[2].value)->stmts;
                yylhs.value = new ArrayDclStmt(arrName, yystack_[6].value, initList);
            }
#line 774 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 29: // array_decl: Key_word_int ASCII_IDENTIFIER '[' ']' '=' '{' expr_list '}' ';'
#line 146 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                std::string arrName = reinterpret_cast<VarExpr*>(yystack_[7].value)->var;
                NodeVector initList = reinterpret_cast<StatementList*>(yystack_[2].value)->stmts;
                yylhs.value = new ArrayDclStmt(arrName, nullptr, initList);
            }
#line 784 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 30: // expr_list: expression
#line 154 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new StatementList({});
                reinterpret_cast<StatementList*>(yylhs.value)->stmts.push_back(yystack_[0].value);
            }
#line 793 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 31: // expr_list: expr_list ',' expression
#line 159 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = yystack_[2].value;
                reinterpret_cast<StatementList*>(yylhs.value)->stmts.push_back(yystack_[0].value);
            }
#line 802 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 32: // array_assign: ASCII_IDENTIFIER '[' expression ']' '=' expression ';'
#line 167 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                std::string arrName = reinterpret_cast<VarExpr*>(yystack_[6].value)->var;
                yylhs.value = new ArrayAssignStmt(arrName, yystack_[4].value, yystack_[1].value);
            }
#line 811 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 33: // assignment: ASCII_IDENTIFIER '=' expression ';'
#line 175 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
    {
        yylhs.value = new AssignmentStmt(yystack_[3].value, yystack_[1].value);   
    }
#line 819 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 34: // whileStmt: Key_word_while '(' expression ')' matched_stmt
#line 182 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new WhileStmt(yystack_[2].value,yystack_[0].value);
            }
#line 827 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 35: // forStmt: Key_word_for '(' for_init ';' expression ';' for_update ')' matched_stmt
#line 189 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new ForStmt(yystack_[6].value, yystack_[4].value, yystack_[2].value, yystack_[0].value);
            }
#line 835 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 36: // for_init: ASCII_IDENTIFIER '=' expression
#line 195 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new AssignmentStmt(yystack_[2].value, yystack_[0].value);
            }
#line 843 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 37: // for_init: %empty
#line 199 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = nullptr;
            }
#line 851 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 38: // for_update: ASCII_IDENTIFIER '=' expression
#line 205 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new AssignmentStmt(yystack_[2].value, yystack_[0].value);
            }
#line 859 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 39: // for_update: %empty
#line 209 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = nullptr;
            }
#line 867 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 40: // switchStmt: Key_word_switch '(' expression ')' '{' case_list '}'
#line 216 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                NodeVector cases = reinterpret_cast<StatementList*>(yystack_[1].value)->stmts;
                yylhs.value = new SwitchStmt(yystack_[4].value, cases);
            }
#line 876 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 41: // case_list: case_list case_clause
#line 223 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = yystack_[1].value;
                reinterpret_cast<StatementList*>(yylhs.value)->stmts.push_back(yystack_[0].value);
            }
#line 885 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 42: // case_list: %empty
#line 228 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new StatementList({});
            }
#line 893 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 43: // case_clause: Key_word_case expression ':' case_stmts
#line 234 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                NodeVector stmtList = reinterpret_cast<StatementList*>(yystack_[0].value)->stmts;
                yylhs.value = new CaseStmt(yystack_[2].value, stmtList);
            }
#line 902 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 44: // case_clause: Key_word_default ':' case_stmts
#line 239 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                NodeVector stmtList = reinterpret_cast<StatementList*>(yystack_[0].value)->stmts;
                yylhs.value = new DefaultStmt(stmtList);
            }
#line 911 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 45: // case_stmts: case_stmts statement
#line 246 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = yystack_[1].value;
                reinterpret_cast<StatementList*>(yylhs.value)->stmts.push_back(yystack_[0].value);
            }
#line 920 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 46: // case_stmts: %empty
#line 251 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new StatementList({});
            }
#line 928 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 47: // printStmt: Key_word_print '(' expression ')' ';'
#line 257 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new PrintStmt(yystack_[2].value);
            }
#line 936 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 48: // block: '{' stament_list '}'
#line 262 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
{yylhs.value = new blockStmt(yystack_[1].value);}
#line 942 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 49: // expression: logical_or
#line 264 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                        {yylhs.value = yystack_[0].value;}
#line 948 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 50: // logical_or: logical_and
#line 266 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                         {yylhs.value = yystack_[0].value;}
#line 954 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 51: // logical_or: logical_or OP_or logical_and
#line 268 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
           {
            yylhs.value = new LogicalExpr(yystack_[2].value,LogicalOperator::OP_or,yystack_[0].value);
           }
#line 962 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 52: // logical_and: equality
#line 274 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                        {yylhs.value = yystack_[0].value;}
#line 968 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 53: // logical_and: logical_and OP_and equality
#line 276 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
            {
                yylhs.value = new LogicalExpr(yystack_[2].value,LogicalOperator::OP_and,yystack_[0].value);
            }
#line 976 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 54: // equality: comparison
#line 282 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                      {yylhs.value = yystack_[0].value;}
#line 982 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 55: // equality: equality OP_equl comparison
#line 284 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
         {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_equl, yystack_[0].value);
         }
#line 990 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 56: // equality: equality OP_neg comparison
#line 288 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
         {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_neg, yystack_[0].value);
         }
#line 998 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 57: // comparison: term
#line 293 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                  {yylhs.value = yystack_[0].value;}
#line 1004 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 58: // comparison: comparison '<' term
#line 295 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_menor, yystack_[0].value);
           }
#line 1012 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 59: // comparison: comparison '>' term
#line 299 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_mayor, yystack_[0].value);
           }
#line 1020 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 60: // comparison: comparison OP_mayor_que term
#line 303 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_mayor_que, yystack_[0].value);
           }
#line 1028 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 61: // comparison: comparison OP_menor_que term
#line 307 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_menor_que, yystack_[0].value);
           }
#line 1036 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 62: // term: factor
#line 313 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
              {yylhs.value = yystack_[0].value;}
#line 1042 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 63: // term: term '+' factor
#line 315 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
    {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_suma, yystack_[0].value);
    }
#line 1050 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 64: // term: term '-' factor
#line 319 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
     {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_menos, yystack_[0].value);
    }
#line 1058 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 65: // factor: unary
#line 324 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
              {yylhs.value = yystack_[0].value;}
#line 1064 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 66: // factor: factor '*' unary
#line 327 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_mult, yystack_[0].value);
       }
#line 1072 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 67: // factor: factor '/' unary
#line 331 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_div, yystack_[0].value);
       }
#line 1080 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 68: // factor: factor '%' unary
#line 335 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_mod, yystack_[0].value);
       }
#line 1088 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 69: // unary: '!' unary
#line 341 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
        {
            yylhs.value = new UnaryExpr(UnaryOperator::OP_neg,yystack_[0].value);
        }
#line 1096 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 70: // unary: '-' unary
#line 345 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
        {
            yylhs.value = new UnaryExpr(UnaryOperator::OP_menos,yystack_[0].value);
        }
#line 1104 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 71: // unary: primary
#line 349 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                {yylhs.value = yystack_[0].value;}
#line 1110 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 72: // primary: ENTERO_LIT
#line 352 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                 {
            yylhs.value = new NumExpr(std::stoi(lexer.lexema));
      }
#line 1118 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 73: // primary: ASCII_IDENTIFIER '[' expression ']'
#line 355 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                                          {
        std::string arrName = reinterpret_cast<VarExpr*>(yystack_[3].value)->var;
        yylhs.value = new ArrayAccessExpr(arrName, yystack_[1].value);
    }
#line 1127 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 74: // primary: ASCII_IDENTIFIER
#line 359 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                       {
      std::cerr << "[DEBUG IDENT] lexema='" << lexer.lexema << "'\n";
      yylhs.value = new VarExpr(lexer.lexema);
}
#line 1136 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 75: // primary: Key_word_input '(' ')'
#line 363 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                             { yylhs.value = new InputExpr(); }
#line 1142 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;

  case 76: // primary: '(' expression ')'
#line 364 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
                         { yylhs.value = yystack_[1].value; }
#line 1148 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"
    break;


#line 1152 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"

            default:
              break;
            }
        }
#if YY_EXCEPTIONS
      catch (const syntax_error& yyexc)
        {
          YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
          error (yyexc);
          YYERROR;
        }
#endif // YY_EXCEPTIONS
      YY_SYMBOL_PRINT ("-> $$ =", yylhs);
      yypop_ (yylen);
      yylen = 0;

      // Shift the result of the reduction.
      yypush_ (YY_NULLPTR, YY_MOVE (yylhs));
    }
    goto yynewstate;


  /*--------------------------------------.
  | yyerrlab -- here on detecting error.  |
  `--------------------------------------*/
  yyerrlab:
    // If not already recovering from an error, report this error.
    if (!yyerrstatus_)
      {
        ++yynerrs_;
        context yyctx (*this, yyla);
        std::string msg = yysyntax_error_ (yyctx);
        error (YY_MOVE (msg));
      }


    if (yyerrstatus_ == 3)
      {
        /* If just tried and failed to reuse lookahead token after an
           error, discard it.  */

        // Return failure if at end of input.
        if (yyla.kind () == symbol_kind::S_YYEOF)
          YYABORT;
        else if (!yyla.empty ())
          {
            yy_destroy_ ("Error: discarding", yyla);
            yyla.clear ();
          }
      }

    // Else will try to reuse lookahead token after shifting the error token.
    goto yyerrlab1;


  /*---------------------------------------------------.
  | yyerrorlab -- error raised explicitly by YYERROR.  |
  `---------------------------------------------------*/
  yyerrorlab:
    /* Pacify compilers when the user code never invokes YYERROR and
       the label yyerrorlab therefore never appears in user code.  */
    if (false)
      YYERROR;

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYERROR.  */
    yypop_ (yylen);
    yylen = 0;
    YY_STACK_PRINT ();
    goto yyerrlab1;


  /*-------------------------------------------------------------.
  | yyerrlab1 -- common code for both syntax error and YYERROR.  |
  `-------------------------------------------------------------*/
  yyerrlab1:
    yyerrstatus_ = 3;   // Each real token shifted decrements this.
    // Pop stack until we find a state that shifts the error token.
    for (;;)
      {
        yyn = yypact_[+yystack_[0].state];
        if (!yy_pact_value_is_default_ (yyn))
          {
            yyn += symbol_kind::S_YYerror;
            if (0 <= yyn && yyn <= yylast_
                && yycheck_[yyn] == symbol_kind::S_YYerror)
              {
                yyn = yytable_[yyn];
                if (0 < yyn)
                  break;
              }
          }

        // Pop the current state because it cannot handle the error token.
        if (yystack_.size () == 1)
          YYABORT;

        yy_destroy_ ("Error: popping", yystack_[0]);
        yypop_ ();
        YY_STACK_PRINT ();
      }
    {
      stack_symbol_type error_token;


      // Shift the error token.
      error_token.state = state_type (yyn);
      yypush_ ("Shifting", YY_MOVE (error_token));
    }
    goto yynewstate;


  /*-------------------------------------.
  | yyacceptlab -- YYACCEPT comes here.  |
  `-------------------------------------*/
  yyacceptlab:
    yyresult = 0;
    goto yyreturn;


  /*-----------------------------------.
  | yyabortlab -- YYABORT comes here.  |
  `-----------------------------------*/
  yyabortlab:
    yyresult = 1;
    goto yyreturn;


  /*-----------------------------------------------------.
  | yyreturn -- parsing is finished, return the result.  |
  `-----------------------------------------------------*/
  yyreturn:
    if (!yyla.empty ())
      yy_destroy_ ("Cleanup: discarding lookahead", yyla);

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYABORT or YYACCEPT.  */
    yypop_ (yylen);
    YY_STACK_PRINT ();
    while (1 < yystack_.size ())
      {
        yy_destroy_ ("Cleanup: popping", yystack_[0]);
        yypop_ ();
      }

    return yyresult;
  }
#if YY_EXCEPTIONS
    catch (...)
      {
        YYCDEBUG << "Exception caught: cleaning lookahead and stack\n";
        // Do not try to display the values of the reclaimed symbols,
        // as their printers might throw an exception.
        if (!yyla.empty ())
          yy_destroy_ (YY_NULLPTR, yyla);

        while (1 < yystack_.size ())
          {
            yy_destroy_ (YY_NULLPTR, yystack_[0]);
            yypop_ ();
          }
        throw;
      }
#endif // YY_EXCEPTIONS
  }

  void
  Parser::error (const syntax_error& yyexc)
  {
    error (yyexc.what ());
  }

  /* Return YYSTR after stripping away unnecessary quotes and
     backslashes, so that it's suitable for yyerror.  The heuristic is
     that double-quoting is unnecessary unless the string contains an
     apostrophe, a comma, or backslash (other than backslash-backslash).
     YYSTR is taken from yytname.  */
  std::string
  Parser::yytnamerr_ (const char *yystr)
  {
    if (*yystr == '"')
      {
        std::string yyr;
        char const *yyp = yystr;

        for (;;)
          switch (*++yyp)
            {
            case '\'':
            case ',':
              goto do_not_strip_quotes;

            case '\\':
              if (*++yyp != '\\')
                goto do_not_strip_quotes;
              else
                goto append;

            append:
            default:
              yyr += *yyp;
              break;

            case '"':
              return yyr;
            }
      do_not_strip_quotes: ;
      }

    return yystr;
  }

  std::string
  Parser::symbol_name (symbol_kind_type yysymbol)
  {
    return yytnamerr_ (yytname_[yysymbol]);
  }



  // Parser::context.
  Parser::context::context (const Parser& yyparser, const symbol_type& yyla)
    : yyparser_ (yyparser)
    , yyla_ (yyla)
  {}

  int
  Parser::context::expected_tokens (symbol_kind_type yyarg[], int yyargn) const
  {
    // Actual number of expected tokens
    int yycount = 0;

    const int yyn = yypact_[+yyparser_.yystack_[0].state];
    if (!yy_pact_value_is_default_ (yyn))
      {
        /* Start YYX at -YYN if negative to avoid negative indexes in
           YYCHECK.  In other words, skip the first -YYN actions for
           this state because they are default actions.  */
        const int yyxbegin = yyn < 0 ? -yyn : 0;
        // Stay within bounds of both yycheck and yytname.
        const int yychecklim = yylast_ - yyn + 1;
        const int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
        for (int yyx = yyxbegin; yyx < yyxend; ++yyx)
          if (yycheck_[yyx + yyn] == yyx && yyx != symbol_kind::S_YYerror
              && !yy_table_value_is_error_ (yytable_[yyx + yyn]))
            {
              if (!yyarg)
                ++yycount;
              else if (yycount == yyargn)
                return 0;
              else
                yyarg[yycount++] = YY_CAST (symbol_kind_type, yyx);
            }
      }

    if (yyarg && yycount == 0 && 0 < yyargn)
      yyarg[0] = symbol_kind::S_YYEMPTY;
    return yycount;
  }






  int
  Parser::yy_syntax_error_arguments_ (const context& yyctx,
                                                 symbol_kind_type yyarg[], int yyargn) const
  {
    /* There are many possibilities here to consider:
       - If this state is a consistent state with a default action, then
         the only way this function was invoked is if the default action
         is an error action.  In that case, don't check for expected
         tokens because there are none.
       - The only way there can be no lookahead present (in yyla) is
         if this state is a consistent state with a default action.
         Thus, detecting the absence of a lookahead is sufficient to
         determine that there is no unexpected or expected token to
         report.  In that case, just report a simple "syntax error".
       - Don't assume there isn't a lookahead just because this state is
         a consistent state with a default action.  There might have
         been a previous inconsistent state, consistent state with a
         non-default action, or user semantic action that manipulated
         yyla.  (However, yyla is currently not documented for users.)
       - Of course, the expected token list depends on states to have
         correct lookahead information, and it depends on the parser not
         to perform extra reductions after fetching a lookahead from the
         scanner and before detecting a syntax error.  Thus, state merging
         (from LALR or IELR) and default reductions corrupt the expected
         token list.  However, the list is correct for canonical LR with
         one exception: it will still contain any token that will not be
         accepted due to an error action in a later state.
    */

    if (!yyctx.lookahead ().empty ())
      {
        if (yyarg)
          yyarg[0] = yyctx.token ();
        int yyn = yyctx.expected_tokens (yyarg ? yyarg + 1 : yyarg, yyargn - 1);
        return yyn + 1;
      }
    return 0;
  }

  // Generate an error message.
  std::string
  Parser::yysyntax_error_ (const context& yyctx) const
  {
    // Its maximum.
    enum { YYARGS_MAX = 5 };
    // Arguments of yyformat.
    symbol_kind_type yyarg[YYARGS_MAX];
    int yycount = yy_syntax_error_arguments_ (yyctx, yyarg, YYARGS_MAX);

    char const* yyformat = YY_NULLPTR;
    switch (yycount)
      {
#define YYCASE_(N, S)                         \
        case N:                               \
          yyformat = S;                       \
        break
      default: // Avoid compiler warnings.
        YYCASE_ (0, YY_("syntax error"));
        YYCASE_ (1, YY_("syntax error, unexpected %s"));
        YYCASE_ (2, YY_("syntax error, unexpected %s, expecting %s"));
        YYCASE_ (3, YY_("syntax error, unexpected %s, expecting %s or %s"));
        YYCASE_ (4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
        YYCASE_ (5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
      }

    std::string yyres;
    // Argument number.
    std::ptrdiff_t yyi = 0;
    for (char const* yyp = yyformat; *yyp; ++yyp)
      if (yyp[0] == '%' && yyp[1] == 's' && yyi < yycount)
        {
          yyres += symbol_name (yyarg[yyi++]);
          ++yyp;
        }
      else
        yyres += *yyp;
    return yyres;
  }


  const signed char Parser::yypact_ninf_ = -87;

  const signed char Parser::yytable_ninf_ = -1;

  const signed char
  Parser::yypact_[] =
  {
     -87,    22,    72,   -87,   -15,    33,    14,    19,    32,    35,
      37,   -87,   -87,   -87,   -87,   -87,   -87,   -87,   -87,   -87,
     -87,   -87,   -87,   -87,    21,    21,    23,    28,   -87,    21,
      21,    21,    21,    45,    62,   -87,    42,    55,    21,    21,
      21,    63,    77,    83,    64,     7,    41,    -9,   -87,   -87,
      74,    21,    16,   -87,   -87,   100,    80,    81,    82,    84,
      85,    86,   -87,    21,    89,    91,   -87,   -87,   -87,    21,
      21,    21,    21,    21,    21,    21,    21,    21,    21,    21,
      21,    21,    90,   -87,    93,    78,    94,   -87,    72,    72,
      97,    88,    21,    21,    87,   -87,   -87,    83,    64,     7,
       7,    41,    41,    41,    41,    -9,    -9,   -87,   -87,   -87,
      21,    95,     8,   -87,    99,   -87,   -87,   -87,   -87,   -87,
      98,   -87,   101,    21,   -87,   102,    72,   -11,   123,   -87,
       0,   -87,    21,   -87,   -87,    96,    21,   -87,   -87,   103,
     105,    21,   106,     1,   -87,   104,    21,    72,   -87,   -87,
     108,    72,   -87,   -87,   -87,   -87,   -87,   -87,    72
  };

  const signed char
  Parser::yydefact_[] =
  {
       4,     0,     2,     1,     0,     0,     0,     0,     0,     0,
       0,     4,     3,     5,     6,     7,     8,    10,     9,    11,
      12,    13,    14,    15,     0,     0,    26,     0,    22,     0,
       0,     0,     0,    37,     0,    72,    74,     0,     0,     0,
       0,     0,    49,    50,    52,    54,    57,    62,    65,    71,
       0,     0,     0,    24,    21,     0,     0,     0,     0,     0,
       0,     0,    48,     0,     0,     0,    70,    69,    33,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    25,     0,     0,    26,    23,     0,     0,
       0,     0,     0,     0,     0,    75,    76,    51,    53,    56,
      55,    61,    60,    58,    59,    63,    64,    66,    67,    68,
       0,     0,     0,    17,     5,    34,    19,    47,    42,    36,
       0,    73,     0,     0,    27,     0,     0,     0,    39,    32,
       0,    30,     0,    16,    18,     0,     0,    40,    41,     0,
       0,     0,     0,     0,    46,     0,     0,     0,    31,    29,
       0,    44,    46,    38,    35,    20,    28,    45,    43
  };

  const signed char
  Parser::yypgoto_[] =
  {
     -87,   -87,   119,   -86,   -85,   -80,   -87,   -87,    92,   -87,
     -87,     5,   -87,   -87,   -87,   -87,   -87,   -87,   -87,   -87,
     -87,   -14,   -87,   -87,   -24,   -87,    71,    73,    18,    24,
      25,   -29,   -87
  };

  const unsigned char
  Parser::yydefgoto_[] =
  {
       0,     1,     2,    12,    13,    14,    15,    27,    28,    53,
      16,   130,    17,    18,    19,    20,    61,   140,    21,   127,
     138,   151,    22,    23,   131,    42,    43,    44,    45,    46,
      47,    48,    49
  };

  const unsigned char
  Parser::yytable_[] =
  {
      41,    50,   113,   114,   115,    56,    57,    58,    59,   116,
      66,    67,   135,   136,    65,    24,    25,    73,    74,    35,
      36,    37,     3,   137,    35,    36,    37,    83,    85,   141,
     141,    79,    80,    81,   142,   150,   124,    26,   125,    94,
      29,   133,    38,    75,    76,    30,   134,    38,    84,    60,
     107,   108,   109,    51,    52,    39,    54,    55,    31,    40,
      39,    32,   154,    33,    40,   157,     4,   155,   119,   120,
      71,    72,   157,    63,     5,     6,     4,     7,     8,    77,
      78,    64,     9,    10,     5,     6,   122,     7,     8,    99,
     100,    68,     9,    10,    69,    11,    62,   101,   102,   103,
     104,    70,   105,   106,    86,    11,    82,    88,    89,    90,
     112,    91,   145,   126,    93,    92,    95,   148,    96,   121,
     110,   118,   153,   111,    51,   117,   128,   139,   123,   129,
      34,   144,   147,   146,   149,   132,   156,   143,   158,   152,
      97,     0,     0,    98,     0,     0,     0,    87
  };

  const short
  Parser::yycheck_[] =
  {
      24,    25,    88,    88,    89,    29,    30,    31,    32,    89,
      39,    40,    23,    24,    38,    30,    31,    10,    11,     3,
       4,     5,     0,    34,     3,     4,     5,    51,    52,    29,
      29,    40,    41,    42,    34,    34,    28,     4,    30,    63,
      26,   126,    26,    36,    37,    26,   126,    26,    32,     4,
      79,    80,    81,    30,    31,    39,    28,    29,    26,    43,
      39,    26,   147,    26,    43,   151,     4,   147,    92,    93,
       6,     7,   158,    31,    12,    13,     4,    15,    16,    38,
      39,    26,    20,    21,    12,    13,   110,    15,    16,    71,
      72,    28,    20,    21,    17,    33,    34,    73,    74,    75,
      76,    18,    77,    78,     4,    33,    32,    27,    27,    27,
      32,    27,   136,    14,    28,    30,    27,   141,    27,    32,
      30,    33,   146,    30,    30,    28,    28,     4,    33,    28,
      11,    35,    27,    30,    28,    33,    28,   132,   152,    35,
      69,    -1,    -1,    70,    -1,    -1,    -1,    55
  };

  const signed char
  Parser::yystos_[] =
  {
       0,    45,    46,     0,     4,    12,    13,    15,    16,    20,
      21,    33,    47,    48,    49,    50,    54,    56,    57,    58,
      59,    62,    66,    67,    30,    31,     4,    51,    52,    26,
      26,    26,    26,    26,    46,     3,     4,     5,    26,    39,
      43,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      68,    30,    31,    53,    28,    29,    68,    68,    68,    68,
       4,    60,    34,    31,    26,    68,    75,    75,    28,    17,
      18,     6,     7,    10,    11,    36,    37,    38,    39,    40,
      41,    42,    32,    68,    32,    68,     4,    52,    27,    27,
      27,    27,    30,    28,    68,    27,    27,    70,    71,    72,
      72,    73,    73,    73,    73,    74,    74,    75,    75,    75,
      30,    30,    32,    47,    48,    48,    49,    28,    33,    68,
      68,    32,    68,    33,    28,    30,    14,    63,    28,    28,
      55,    68,    33,    48,    49,    23,    24,    34,    64,     4,
      61,    29,    34,    55,    35,    68,    30,    27,    68,    28,
      34,    65,    35,    68,    48,    49,    28,    47,    65
  };

  const signed char
  Parser::yyr1_[] =
  {
       0,    44,    45,    46,    46,    47,    47,    48,    48,    48,
      48,    48,    48,    48,    48,    48,    48,    49,    49,    49,
      49,    50,    51,    51,    52,    53,    53,    54,    54,    54,
      55,    55,    56,    57,    58,    59,    60,    60,    61,    61,
      62,    63,    63,    64,    64,    65,    65,    66,    67,    68,
      69,    69,    70,    70,    71,    71,    71,    72,    72,    72,
      72,    72,    73,    73,    73,    74,    74,    74,    74,    75,
      75,    75,    76,    76,    76,    76,    76
  };

  const signed char
  Parser::yyr2_[] =
  {
       0,     2,     1,     2,     0,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     7,     5,     7,     5,
       9,     3,     1,     3,     2,     2,     0,     6,    10,     9,
       1,     3,     7,     4,     5,     9,     3,     0,     3,     0,
       7,     2,     0,     4,     3,     2,     0,     5,     3,     1,
       1,     3,     1,     3,     1,     3,     3,     1,     3,     3,
       3,     3,     1,     3,     3,     1,     3,     3,     3,     2,
       2,     1,     1,     4,     1,     3,     3
  };


#if YYDEBUG || 1
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const Parser::yytname_[] =
  {
  "\"end of file\"", "error", "\"invalid token\"", "ENTERO_LIT",
  "ASCII_IDENTIFIER", "Key_word_input", "OP_neg", "OP_equl", "OP_menor",
  "OP_mayor", "OP_menor_que", "OP_mayor_que", "Key_word_int",
  "Key_word_if", "Key_word_else", "Key_word_while", "Key_word_print",
  "OP_or", "OP_and", "Key_word_do", "Key_word_switch", "Key_word_for",
  "Key_word_break", "Key_word_default", "Key_word_case", "arrayDecl",
  "'('", "')'", "';'", "','", "'='", "'['", "']'", "'{'", "'}'", "':'",
  "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'", "$accept",
  "program", "stament_list", "statement", "matched_stmt", "unmatched_stmt",
  "var_decl", "ident_expr_list", "ident_decl", "opt_assign_expr",
  "array_decl", "expr_list", "array_assign", "assignment", "whileStmt",
  "forStmt", "for_init", "for_update", "switchStmt", "case_list",
  "case_clause", "case_stmts", "printStmt", "block", "expression",
  "logical_or", "logical_and", "equality", "comparison", "term", "factor",
  "unary", "primary", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
  Parser::yyrline_[] =
  {
       0,    59,    59,    62,    67,    71,    72,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    89,    93,    97,
     101,   107,   111,   116,   123,   129,   130,   134,   139,   145,
     153,   158,   166,   174,   181,   188,   194,   198,   204,   208,
     215,   222,   227,   233,   238,   245,   250,   256,   261,   264,
     266,   267,   274,   275,   282,   283,   287,   293,   294,   298,
     302,   306,   313,   314,   318,   324,   326,   330,   334,   340,
     344,   349,   352,   355,   359,   363,   364
  };

  void
  Parser::yy_stack_print_ () const
  {
    *yycdebug_ << "Stack now";
    for (stack_type::const_iterator
           i = yystack_.begin (),
           i_end = yystack_.end ();
         i != i_end; ++i)
      *yycdebug_ << ' ' << int (i->state);
    *yycdebug_ << '\n';
  }

  void
  Parser::yy_reduce_print_ (int yyrule) const
  {
    int yylno = yyrline_[yyrule];
    int yynrhs = yyr2_[yyrule];
    // Print the symbols being reduced, and their result.
    *yycdebug_ << "Reducing stack by rule " << yyrule - 1
               << " (line " << yylno << "):\n";
    // The symbols being reduced.
    for (int yyi = 0; yyi < yynrhs; yyi++)
      YY_SYMBOL_PRINT ("   $" << yyi + 1 << " =",
                       yystack_[(yynrhs) - (yyi + 1)]);
  }
#endif // YYDEBUG

  Parser::symbol_kind_type
  Parser::yytranslate_ (int t) YY_NOEXCEPT
  {
    // YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to
    // TOKEN-NUM as returned by yylex.
    static
    const signed char
    translate_table[] =
    {
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    43,     2,     2,     2,    42,     2,     2,
      26,    27,    40,    38,    29,    39,     2,    41,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    35,    28,
      36,    30,    37,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    31,     2,    32,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    33,     2,    34,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25
    };
    // Last valid token kind.
    const int code_max = 280;

    if (t <= 0)
      return symbol_kind::S_YYEOF;
    else if (t <= code_max)
      return static_cast <symbol_kind_type> (translate_table[t]);
    else
      return symbol_kind::S_YYUNDEF;
  }

#line 22 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"
} // miniC
#line 1770 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.cpp"

#line 367 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/Parser.yy"

void miniC::Parser::error(const std::string& msg) {
    std::cerr << "Parser Error at line " << lexer.line_num
              << ", col " << lexer.col_num
              << " Current token: " << lexer.lexema
              << " : " << msg << std::endl;

    throw std::runtime_error("Parsing aborted");  
}
