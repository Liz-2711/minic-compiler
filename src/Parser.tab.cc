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
#line 12 "src/Parser.yy"

 
    #include "Lexer.hpp" 
    
    // Temporary storage for integer values during parsing
    static int tempArrSize;
    static int tempCaseValue;
   
    #define yylex(yylval) lexer.ConsumeDeSopa(yylval)
    
   

#line 54 "src/Parser.tab.cc"


#include "Parser.tab.hh"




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

#line 25 "src/Parser.yy"
namespace miniC {
#line 133 "src/Parser.tab.cc"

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
#line 62 "src/Parser.yy"
                       {astN = new Program(yystack_[0].value);}
#line 591 "src/Parser.tab.cc"
    break;

  case 3: // stament_list: stament_list statement
#line 66 "src/Parser.yy"
    {
       yylhs.value = yystack_[1].value;
       reinterpret_cast<StatementList*>(yylhs.value)-> stmts.push_back(yystack_[0].value); 
    }
#line 600 "src/Parser.tab.cc"
    break;

  case 4: // stament_list: %empty
#line 71 "src/Parser.yy"
          {yylhs.value = new StatementList({});}
#line 606 "src/Parser.tab.cc"
    break;

  case 5: // statement: matched_stmt
#line 74 "src/Parser.yy"
                         { yylhs.value = yystack_[0].value; }
#line 612 "src/Parser.tab.cc"
    break;

  case 6: // statement: unmatched_stmt
#line 75 "src/Parser.yy"
                           { yylhs.value = yystack_[0].value; }
#line 618 "src/Parser.tab.cc"
    break;

  case 7: // matched_stmt: var_decl
#line 78 "src/Parser.yy"
                        { yylhs.value = yystack_[0].value; }
#line 624 "src/Parser.tab.cc"
    break;

  case 8: // matched_stmt: assignment
#line 79 "src/Parser.yy"
             { yylhs.value = yystack_[0].value; }
#line 630 "src/Parser.tab.cc"
    break;

  case 9: // matched_stmt: whileStmt
#line 80 "src/Parser.yy"
            { yylhs.value = yystack_[0].value; }
#line 636 "src/Parser.tab.cc"
    break;

  case 10: // matched_stmt: doWhileStmt
#line 81 "src/Parser.yy"
              { yylhs.value = yystack_[0].value; }
#line 642 "src/Parser.tab.cc"
    break;

  case 11: // matched_stmt: forStmt
#line 82 "src/Parser.yy"
          { yylhs.value = yystack_[0].value; }
#line 648 "src/Parser.tab.cc"
    break;

  case 12: // matched_stmt: switchStmt
#line 83 "src/Parser.yy"
             { yylhs.value = yystack_[0].value; }
#line 654 "src/Parser.tab.cc"
    break;

  case 13: // matched_stmt: breakStmt
#line 84 "src/Parser.yy"
            { yylhs.value = yystack_[0].value; }
#line 660 "src/Parser.tab.cc"
    break;

  case 14: // matched_stmt: printStmt
#line 85 "src/Parser.yy"
            { yylhs.value = yystack_[0].value; }
#line 666 "src/Parser.tab.cc"
    break;

  case 15: // matched_stmt: block
#line 86 "src/Parser.yy"
        { yylhs.value = yystack_[0].value; }
#line 672 "src/Parser.tab.cc"
    break;

  case 16: // matched_stmt: Key_word_if '(' expression ')' matched_stmt Key_word_else matched_stmt
#line 88 "src/Parser.yy"
{
    yylhs.value = new ifStmt(yystack_[4].value, yystack_[2].value, yystack_[0].value);
}
#line 680 "src/Parser.tab.cc"
    break;

  case 17: // unmatched_stmt: Key_word_if '(' expression ')' statement
#line 93 "src/Parser.yy"
                {
                    yylhs.value = new ifStmt(yystack_[2].value,yystack_[0].value,nullptr);
                }
#line 688 "src/Parser.tab.cc"
    break;

  case 18: // unmatched_stmt: Key_word_if '(' expression ')' matched_stmt Key_word_else unmatched_stmt
#line 97 "src/Parser.yy"
                {
                     yylhs.value = new ifStmt(yystack_[4].value,yystack_[2].value,yystack_[0].value);
                }
#line 696 "src/Parser.tab.cc"
    break;

  case 19: // unmatched_stmt: Key_word_while '(' expression ')' unmatched_stmt
#line 101 "src/Parser.yy"
                {
                     yylhs.value = new WhileStmt(yystack_[2].value,yystack_[0].value);
                }
#line 704 "src/Parser.tab.cc"
    break;

  case 20: // unmatched_stmt: Key_word_for '(' opt_expr ';' opt_expr ';' opt_expr ')' unmatched_stmt
#line 105 "src/Parser.yy"
                {
                     yylhs.value = new ForStmt(yystack_[6].value, yystack_[4].value, yystack_[2].value, yystack_[0].value);
                }
#line 712 "src/Parser.tab.cc"
    break;

  case 21: // unmatched_stmt: Key_word_do unmatched_stmt Key_word_while '(' expression ')' ';'
#line 109 "src/Parser.yy"
                {
                     yylhs.value = new DoWhileStmt(yystack_[5].value, yystack_[2].value);
                }
#line 720 "src/Parser.tab.cc"
    break;

  case 22: // var_decl: Key_word_int ident_expr_list ';'
#line 115 "src/Parser.yy"
            {
               yylhs.value = yystack_[1].value;
            }
#line 728 "src/Parser.tab.cc"
    break;

  case 23: // ident_expr_list: ident_decl
#line 119 "src/Parser.yy"
            {
                yylhs.value = new varDclStmt({});  // Create a varDclStmt
                reinterpret_cast<varDclStmt*>(yylhs.value)->VarList.push_back(yystack_[0].value);
            }
#line 737 "src/Parser.tab.cc"
    break;

  case 24: // ident_expr_list: ident_expr_list ',' ident_decl
#line 124 "src/Parser.yy"
        {
            yylhs.value = yystack_[2].value; 
            reinterpret_cast<varDclStmt*>(yylhs.value)->VarList.push_back(yystack_[0].value);
        }
#line 746 "src/Parser.tab.cc"
    break;

  case 25: // ident_decl: ASCII_IDENTIFIER opt_assign_expr
#line 131 "src/Parser.yy"
    {
        yylhs.value = new SingleVarDclStmt(yystack_[1].value, yystack_[0].value);   
    }
#line 754 "src/Parser.tab.cc"
    break;

  case 26: // @1: %empty
#line 134 "src/Parser.yy"
                                      { 
        // Extract the integer value from the ENTERO_LIT token's semantic value
        // $3 is the NumExpr* from ENTERO_LIT token
        NumExpr* numExpr = dynamic_cast<NumExpr*>(yystack_[0].value);
        tempArrSize = numExpr ? numExpr->Number : 0;
        yylhs.value = nullptr; // Not used, but must set something
    }
#line 766 "src/Parser.tab.cc"
    break;

  case 27: // ident_decl: ASCII_IDENTIFIER '[' ENTERO_LIT @1 ']' opt_assign_expr
#line 141 "src/Parser.yy"
    {
        // Retrieve the saved size value
        // $1 is the VarExpr* from ASCII_IDENTIFIER
        yylhs.value = new ArrayDeclStmt(yystack_[5].value, tempArrSize, yystack_[1].value);
    }
#line 776 "src/Parser.tab.cc"
    break;

  case 28: // opt_assign_expr: '=' expression
#line 148 "src/Parser.yy"
                                 { yylhs.value = yystack_[0].value; }
#line 782 "src/Parser.tab.cc"
    break;

  case 29: // opt_assign_expr: '=' array_init
#line 149 "src/Parser.yy"
                         { yylhs.value = yystack_[0].value; }
#line 788 "src/Parser.tab.cc"
    break;

  case 30: // opt_assign_expr: %empty
#line 150 "src/Parser.yy"
                        {yylhs.value = nullptr;}
#line 794 "src/Parser.tab.cc"
    break;

  case 31: // array_init: '{' expr_list '}'
#line 153 "src/Parser.yy"
                               {
            yylhs.value = yystack_[1].value;
        }
#line 802 "src/Parser.tab.cc"
    break;

  case 32: // expr_list: expression
#line 158 "src/Parser.yy"
                       {
            NodeVector vec;
            vec.push_back(yystack_[0].value);
            yylhs.value = new ArrayInitExpr(vec);
        }
#line 812 "src/Parser.tab.cc"
    break;

  case 33: // expr_list: expr_list ',' expression
#line 163 "src/Parser.yy"
                                   {
            // Extract the ArrayInitExpr and add the new expression
            ArrayInitExpr* arrInit = dynamic_cast<ArrayInitExpr*>(yystack_[2].value);
            if (arrInit) {
                arrInit->values.push_back(yystack_[0].value);
                yylhs.value = arrInit;
            } else {
                // Fallback: create new one
                NodeVector vec;
                vec.push_back(yystack_[0].value);
                yylhs.value = new ArrayInitExpr(vec);
            }
        }
#line 830 "src/Parser.tab.cc"
    break;

  case 34: // opt_expr: expression
#line 178 "src/Parser.yy"
                      { yylhs.value = yystack_[0].value; }
#line 836 "src/Parser.tab.cc"
    break;

  case 35: // opt_expr: assignment_expr
#line 179 "src/Parser.yy"
                          { yylhs.value = yystack_[0].value; }
#line 842 "src/Parser.tab.cc"
    break;

  case 36: // opt_expr: %empty
#line 180 "src/Parser.yy"
                 { yylhs.value = nullptr; }
#line 848 "src/Parser.tab.cc"
    break;

  case 37: // assignment_expr: ASCII_IDENTIFIER '=' expression
#line 184 "src/Parser.yy"
    {
        // Create an assignment statement node for use in for loops
        yylhs.value = new AssignmentStmt(yystack_[2].value, yystack_[0].value);   
    }
#line 857 "src/Parser.tab.cc"
    break;

  case 38: // array_access: ASCII_IDENTIFIER '[' expression ']'
#line 190 "src/Parser.yy"
                                                   {
      // $1 is the VarExpr* from ASCII_IDENTIFIER token
      // Extract the variable name from it
      VarExpr* varExpr = dynamic_cast<VarExpr*>(yystack_[3].value);
      std::string varName = varExpr ? varExpr->var : "";
      yylhs.value = new ArrayAccessExpr(varName, yystack_[1].value);
    }
#line 869 "src/Parser.tab.cc"
    break;

  case 39: // case_list: case_list case_item
#line 199 "src/Parser.yy"
                                { 
                yylhs.value = yystack_[1].value;
                reinterpret_cast<CaseList*>(yylhs.value)->cases.push_back(yystack_[0].value);
            }
#line 878 "src/Parser.tab.cc"
    break;

  case 40: // case_list: %empty
#line 203 "src/Parser.yy"
                 { yylhs.value = new CaseList({}); }
#line 884 "src/Parser.tab.cc"
    break;

  case 41: // @2: %empty
#line 206 "src/Parser.yy"
                                     { 
                // Extract the integer value from the ENTERO_LIT token's semantic value
                // $2 is the NumExpr* from ENTERO_LIT token
                NumExpr* numExpr = dynamic_cast<NumExpr*>(yystack_[0].value);
                tempCaseValue = numExpr ? numExpr->Number : 0;
                yylhs.value = nullptr; // Not used, but must set something
            }
#line 896 "src/Parser.tab.cc"
    break;

  case 42: // case_item: Key_word_case ENTERO_LIT @2 ':' stament_list
#line 213 "src/Parser.yy"
            {
                // Retrieve the saved case value
                yylhs.value = new CaseStmt(tempCaseValue, yystack_[1].value);
            }
#line 905 "src/Parser.tab.cc"
    break;

  case 43: // case_item: Key_word_default ':' stament_list
#line 218 "src/Parser.yy"
            {
                yylhs.value = new DefaultStmt(yystack_[0].value);
            }
#line 913 "src/Parser.tab.cc"
    break;

  case 44: // assignment: ASCII_IDENTIFIER '=' expression ';'
#line 226 "src/Parser.yy"
    {
        yylhs.value = new AssignmentStmt(yystack_[3].value, yystack_[1].value);   
    }
#line 921 "src/Parser.tab.cc"
    break;

  case 45: // whileStmt: Key_word_while '(' expression ')' matched_stmt
#line 233 "src/Parser.yy"
            {
                yylhs.value = new WhileStmt(yystack_[2].value,yystack_[0].value);
            }
#line 929 "src/Parser.tab.cc"
    break;

  case 46: // doWhileStmt: Key_word_do matched_stmt Key_word_while '(' expression ')' ';'
#line 238 "src/Parser.yy"
            {
                yylhs.value = new DoWhileStmt(yystack_[5].value, yystack_[2].value);
            }
#line 937 "src/Parser.tab.cc"
    break;

  case 47: // forStmt: Key_word_for '(' opt_expr ';' opt_expr ';' opt_expr ')' matched_stmt
#line 243 "src/Parser.yy"
            {
                yylhs.value = new ForStmt(yystack_[6].value, yystack_[4].value, yystack_[2].value, yystack_[0].value);
            }
#line 945 "src/Parser.tab.cc"
    break;

  case 48: // switchStmt: Key_word_switch '(' expression ')' '{' case_list '}'
#line 248 "src/Parser.yy"
            {
                yylhs.value = new SwitchStmt(yystack_[4].value, yystack_[1].value);
            }
#line 953 "src/Parser.tab.cc"
    break;

  case 49: // breakStmt: Key_word_break ';'
#line 253 "src/Parser.yy"
            {
                yylhs.value = new BreakStmt();
            }
#line 961 "src/Parser.tab.cc"
    break;

  case 50: // printStmt: Key_word_print '(' expression ')' ';'
#line 258 "src/Parser.yy"
            {
                yylhs.value = new PrintStmt(yystack_[2].value);
            }
#line 969 "src/Parser.tab.cc"
    break;

  case 51: // block: '{' stament_list '}'
#line 263 "src/Parser.yy"
{yylhs.value = new blockStmt(yystack_[1].value);}
#line 975 "src/Parser.tab.cc"
    break;

  case 52: // expression: logical_or
#line 265 "src/Parser.yy"
                        {yylhs.value = yystack_[0].value;}
#line 981 "src/Parser.tab.cc"
    break;

  case 53: // logical_or: logical_and
#line 267 "src/Parser.yy"
                         {yylhs.value = yystack_[0].value;}
#line 987 "src/Parser.tab.cc"
    break;

  case 54: // logical_or: logical_or OP_or logical_and
#line 269 "src/Parser.yy"
           {
            yylhs.value = new LogicalExpr(yystack_[2].value,LogicalOperator::OP_or,yystack_[0].value);
           }
#line 995 "src/Parser.tab.cc"
    break;

  case 55: // logical_and: equality
#line 275 "src/Parser.yy"
                        {yylhs.value = yystack_[0].value;}
#line 1001 "src/Parser.tab.cc"
    break;

  case 56: // logical_and: logical_and OP_and equality
#line 277 "src/Parser.yy"
            {
                yylhs.value = new LogicalExpr(yystack_[2].value,LogicalOperator::OP_and,yystack_[0].value);
            }
#line 1009 "src/Parser.tab.cc"
    break;

  case 57: // equality: comparison
#line 283 "src/Parser.yy"
                      {yylhs.value = yystack_[0].value;}
#line 1015 "src/Parser.tab.cc"
    break;

  case 58: // equality: equality OP_equl comparison
#line 285 "src/Parser.yy"
         {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_equl, yystack_[0].value);
         }
#line 1023 "src/Parser.tab.cc"
    break;

  case 59: // equality: equality OP_neg comparison
#line 289 "src/Parser.yy"
         {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_neg, yystack_[0].value);
         }
#line 1031 "src/Parser.tab.cc"
    break;

  case 60: // comparison: term
#line 294 "src/Parser.yy"
                  {yylhs.value = yystack_[0].value;}
#line 1037 "src/Parser.tab.cc"
    break;

  case 61: // comparison: comparison '<' term
#line 296 "src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_menor, yystack_[0].value);
           }
#line 1045 "src/Parser.tab.cc"
    break;

  case 62: // comparison: comparison '>' term
#line 300 "src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_mayor, yystack_[0].value);
           }
#line 1053 "src/Parser.tab.cc"
    break;

  case 63: // comparison: comparison OP_mayor_que term
#line 304 "src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_mayor_que, yystack_[0].value);
           }
#line 1061 "src/Parser.tab.cc"
    break;

  case 64: // comparison: comparison OP_menor_que term
#line 308 "src/Parser.yy"
           {
            yylhs.value = new CompareExpr(yystack_[2].value, RelationalOperator::OP_menor_que, yystack_[0].value);
           }
#line 1069 "src/Parser.tab.cc"
    break;

  case 65: // term: factor
#line 314 "src/Parser.yy"
              {yylhs.value = yystack_[0].value;}
#line 1075 "src/Parser.tab.cc"
    break;

  case 66: // term: term '+' factor
#line 316 "src/Parser.yy"
    {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_suma, yystack_[0].value);
    }
#line 1083 "src/Parser.tab.cc"
    break;

  case 67: // term: term '-' factor
#line 320 "src/Parser.yy"
     {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_menos, yystack_[0].value);
    }
#line 1091 "src/Parser.tab.cc"
    break;

  case 68: // factor: unary
#line 325 "src/Parser.yy"
              {yylhs.value = yystack_[0].value;}
#line 1097 "src/Parser.tab.cc"
    break;

  case 69: // factor: factor '*' unary
#line 328 "src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_mult, yystack_[0].value);  // ✅ Correct
       }
#line 1105 "src/Parser.tab.cc"
    break;

  case 70: // factor: factor '/' unary
#line 332 "src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_div, yystack_[0].value);
       }
#line 1113 "src/Parser.tab.cc"
    break;

  case 71: // factor: factor '%' unary
#line 336 "src/Parser.yy"
       {
        yylhs.value = new ArithmeticExpr(yystack_[2].value, ArithmeticOperator::OP_mod, yystack_[0].value);
       }
#line 1121 "src/Parser.tab.cc"
    break;

  case 72: // unary: '!' unary
#line 342 "src/Parser.yy"
        {
            yylhs.value = new UnaryExpr(UnaryOperator::OP_neg,yystack_[0].value);
        }
#line 1129 "src/Parser.tab.cc"
    break;

  case 73: // unary: '-' unary
#line 346 "src/Parser.yy"
        {
            yylhs.value = new UnaryExpr(UnaryOperator::OP_menos,yystack_[0].value);
        }
#line 1137 "src/Parser.tab.cc"
    break;

  case 74: // unary: primary
#line 350 "src/Parser.yy"
                {yylhs.value = yystack_[0].value;}
#line 1143 "src/Parser.tab.cc"
    break;

  case 75: // primary: ENTERO_LIT
#line 353 "src/Parser.yy"
                 {
            // $1 is already the NumExpr* from the ENTERO_LIT token
            yylhs.value = yystack_[0].value;
      }
#line 1152 "src/Parser.tab.cc"
    break;

  case 76: // primary: ASCII_IDENTIFIER
#line 357 "src/Parser.yy"
                       {
      std::cerr << "[DEBUG IDENT] lexema='" << lexer.lexema << "'\n";
      yylhs.value = new VarExpr(lexer.lexema);
}
#line 1161 "src/Parser.tab.cc"
    break;

  case 77: // primary: array_access
#line 361 "src/Parser.yy"
                   { yylhs.value = yystack_[0].value; }
#line 1167 "src/Parser.tab.cc"
    break;

  case 78: // primary: Key_word_input '(' ')'
#line 362 "src/Parser.yy"
                             { yylhs.value = new InputExpr(); }
#line 1173 "src/Parser.tab.cc"
    break;

  case 79: // primary: '(' expression ')'
#line 363 "src/Parser.yy"
                         { yylhs.value = yystack_[1].value; }
#line 1179 "src/Parser.tab.cc"
    break;


#line 1183 "src/Parser.tab.cc"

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


  const signed char Parser::yypact_ninf_ = -85;

  const signed char Parser::yytable_ninf_ = -1;

  const signed char
  Parser::yypact_[] =
  {
     -85,     4,    91,   -85,   -16,    32,     0,    23,    31,    91,
      39,    44,    47,   -85,   -85,   -85,   -85,   -85,   -85,   -85,
     -85,   -85,   -85,   -85,   -85,   -85,    16,     3,    11,   -85,
      16,    16,    16,    64,    67,    16,    19,   -85,    65,   -85,
      53,    70,    16,    16,    16,   -85,    69,    83,    84,    37,
      27,    22,   -12,   -85,   -85,    98,     8,   -85,   -85,    32,
      78,    81,    87,    89,    90,    92,    18,    93,   -85,   -85,
     -85,    16,    95,    96,   -85,   -85,   -85,    16,    16,    16,
      16,    16,    16,    16,    16,    16,    16,    16,    16,    16,
     -85,    16,   -85,   -85,   -85,    91,    91,    97,    16,    16,
      85,    16,    19,    86,   -85,   -85,    84,    37,    27,    27,
      22,    22,    22,    22,   -12,   -12,   -85,   -85,   -85,   100,
      -2,   -85,   -85,   106,   -85,   -85,   -85,    99,   101,   -85,
     -85,   104,   -85,   102,    16,   -85,    91,   105,   107,    -9,
      19,   -85,   -85,   -85,   -85,   -85,   -85,   103,   124,   -85,
     -85,   109,   -85,   -85,    91,    91,   108,   -85,   -85,   -85,
      91
  };

  const signed char
  Parser::yydefact_[] =
  {
       4,     0,     2,     1,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     4,     3,     5,     6,     7,     8,     9,
      10,    11,    12,    13,    14,    15,     0,    30,     0,    23,
       0,     0,     0,     0,     0,     0,    36,    49,     0,    75,
      76,     0,     0,     0,     0,    77,     0,    52,    53,    55,
      57,    60,    65,    68,    74,     0,     0,    25,    22,     0,
       0,     0,     0,     0,     0,     0,    76,     0,    35,    34,
      51,     0,     0,     0,    73,    72,    44,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      26,     0,    29,    28,    24,     0,     0,     0,     0,     0,
       0,     0,    36,     0,    78,    79,    54,    56,    59,    58,
      64,    63,    61,    62,    66,    67,    69,    70,    71,     0,
       0,    32,    17,     5,    45,    19,    50,     0,     0,    40,
      37,     0,    38,    30,     0,    31,     0,     0,     0,     0,
      36,    27,    33,    16,    18,    46,    21,     0,     0,    48,
      39,     0,     4,    41,     0,    43,     0,    47,    20,     4,
      42
  };

  const signed char
  Parser::yypgoto_[] =
  {
     -85,   -85,   -13,    42,    -7,    -6,   -85,   -85,    82,   -85,
       7,   -85,   -85,   -84,   -85,   -85,   -85,   -85,   -85,   -85,
     -85,   -85,   -85,   -85,   -85,   -85,   -85,   -25,   -85,    68,
      66,    -8,    10,   -18,   -35,   -85
  };

  const unsigned char
  Parser::yydefgoto_[] =
  {
       0,     1,     2,    14,    15,    16,    17,    28,    29,   119,
      57,    92,   120,    67,    68,    45,   139,   150,   156,    18,
      19,    20,    21,    22,    23,    24,    25,    69,    47,    48,
      49,    50,    51,    52,    53,    54
  };

  const unsigned char
  Parser::yytable_[] =
  {
      38,    46,    33,    34,     3,    60,    61,    62,    74,    75,
      65,    39,    40,    41,   147,   148,    26,    73,   131,    39,
      40,    41,    39,    66,    41,   149,    30,   134,    87,    88,
      89,    93,   135,    55,    42,    56,    27,    81,    82,    58,
      59,    91,    42,    79,    80,    42,   103,    43,    71,    31,
     101,    44,   116,   117,   118,    43,   151,    32,    43,    44,
      85,    86,    44,    83,    84,    35,   121,   114,   115,     4,
      36,   108,   109,   127,   128,    37,   130,     5,     6,    63,
       7,     8,    64,    71,     9,    10,    11,    12,   123,   124,
     125,   110,   111,   112,   113,     4,    72,    76,    13,    70,
      77,    90,    78,     5,     6,    95,     7,     8,    96,   142,
       9,    10,    11,    12,    97,    98,    99,   132,   129,   100,
     136,   102,   104,   105,    13,   126,   137,   153,   138,   143,
     144,   133,   140,   145,    56,   146,   154,   122,   152,   155,
     141,    94,     0,   159,   107,   106,   160,   157,   158
  };

  const short
  Parser::yycheck_[] =
  {
      13,    26,     9,     9,     0,    30,    31,    32,    43,    44,
      35,     3,     4,     5,    23,    24,    32,    42,   102,     3,
       4,     5,     3,     4,     5,    34,    26,    29,    40,    41,
      42,    56,    34,    30,    26,    32,     4,    10,    11,    28,
      29,    33,    26,     6,     7,    26,    71,    39,    30,    26,
      32,    43,    87,    88,    89,    39,   140,    26,    39,    43,
      38,    39,    43,    36,    37,    26,    91,    85,    86,     4,
      26,    79,    80,    98,    99,    28,   101,    12,    13,    15,
      15,    16,    15,    30,    19,    20,    21,    22,    95,    96,
      96,    81,    82,    83,    84,     4,    26,    28,    33,    34,
      17,     3,    18,    12,    13,    27,    15,    16,    27,   134,
      19,    20,    21,    22,    27,    26,    26,    31,    33,    27,
      14,    28,    27,    27,    33,    28,    27,     3,    27,   136,
     136,    31,    28,    28,    32,    28,    27,    95,    35,   152,
     133,    59,    -1,    35,    78,    77,   159,   154,   154
  };

  const signed char
  Parser::yystos_[] =
  {
       0,    45,    46,     0,     4,    12,    13,    15,    16,    19,
      20,    21,    22,    33,    47,    48,    49,    50,    63,    64,
      65,    66,    67,    68,    69,    70,    32,     4,    51,    52,
      26,    26,    26,    48,    49,    26,    26,    28,    46,     3,
       4,     5,    26,    39,    43,    59,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    30,    32,    54,    28,    29,
      71,    71,    71,    15,    15,    71,     4,    57,    58,    71,
      34,    30,    26,    71,    78,    78,    28,    17,    18,     6,
       7,    10,    11,    36,    37,    38,    39,    40,    41,    42,
       3,    33,    55,    71,    52,    27,    27,    27,    26,    26,
      27,    32,    28,    71,    27,    27,    73,    74,    75,    75,
      76,    76,    76,    76,    77,    77,    78,    78,    78,    53,
      56,    71,    47,    48,    48,    49,    28,    71,    71,    33,
      71,    57,    31,    31,    29,    34,    14,    27,    27,    60,
      28,    54,    71,    48,    49,    28,    28,    23,    24,    34,
      61,    57,    35,     3,    27,    46,    62,    48,    49,    35,
      46
  };

  const signed char
  Parser::yyr1_[] =
  {
       0,    44,    45,    46,    46,    47,    47,    48,    48,    48,
      48,    48,    48,    48,    48,    48,    48,    49,    49,    49,
      49,    49,    50,    51,    51,    52,    53,    52,    54,    54,
      54,    55,    56,    56,    57,    57,    57,    58,    59,    60,
      60,    62,    61,    61,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    72,    73,    73,    74,    74,    74,
      75,    75,    75,    75,    75,    76,    76,    76,    77,    77,
      77,    77,    78,    78,    78,    79,    79,    79,    79,    79
  };

  const signed char
  Parser::yyr2_[] =
  {
       0,     2,     1,     2,     0,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     7,     5,     7,     5,
       9,     7,     3,     1,     3,     2,     0,     6,     2,     2,
       0,     3,     1,     3,     1,     1,     0,     3,     4,     2,
       0,     0,     5,     3,     4,     5,     7,     9,     7,     2,
       5,     3,     1,     1,     3,     1,     3,     1,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     1,     3,
       3,     3,     2,     2,     1,     1,     1,     1,     3,     3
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
  "'('", "')'", "';'", "','", "'['", "']'", "'='", "'{'", "'}'", "':'",
  "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'", "$accept",
  "program", "stament_list", "statement", "matched_stmt", "unmatched_stmt",
  "var_decl", "ident_expr_list", "ident_decl", "@1", "opt_assign_expr",
  "array_init", "expr_list", "opt_expr", "assignment_expr", "array_access",
  "case_list", "case_item", "@2", "assignment", "whileStmt", "doWhileStmt",
  "forStmt", "switchStmt", "breakStmt", "printStmt", "block", "expression",
  "logical_or", "logical_and", "equality", "comparison", "term", "factor",
  "unary", "primary", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
  Parser::yyrline_[] =
  {
       0,    62,    62,    65,    70,    74,    75,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    92,    96,   100,
     104,   108,   114,   118,   123,   130,   134,   134,   148,   149,
     150,   153,   158,   163,   178,   179,   180,   183,   190,   199,
     203,   206,   206,   217,   225,   232,   237,   242,   247,   252,
     257,   262,   265,   267,   268,   275,   276,   283,   284,   288,
     294,   295,   299,   303,   307,   314,   315,   319,   325,   327,
     331,   335,   341,   345,   350,   353,   357,   361,   362,   363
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
      36,    32,    37,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    30,     2,    31,     2,     2,     2,     2,     2,     2,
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

#line 25 "src/Parser.yy"
} // miniC
#line 1804 "src/Parser.tab.cc"

#line 366 "src/Parser.yy"

void miniC::Parser::error(const std::string& msg) {
    std::cerr << "Parser Error at line " << lexer.line_num
              << ", col " << lexer.col_num
              << " Current token: " << lexer.lexema
              << " : " << msg << std::endl;

    throw std::runtime_error("Parsing aborted");  
}
