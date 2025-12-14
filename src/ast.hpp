/* /home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.hpp.  Generated automatically by treecc */
#ifndef __yy__home_lizjrz_Desktop_Compi_Class_Project_CompiII_Project_src_ast_hpp
#define __yy__home_lizjrz_Desktop_Compi_Class_Project_CompiII_Project_src_ast_hpp
#line 3 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"

    #include <vector>
	#include <string>
	#include <unordered_set>
    #include <iostream>
    #include "ast.hpp"
    #include <stdexcept>

    enum class RelationalOperator {
        OP_neg,         // "!="
        OP_equl,        // "=="
        OP_menor,       // "<"
        OP_mayor,       // ">"
        OP_menor_que,   // "<="
        OP_mayor_que    // ">="
    };
    std::string RelationalToString(RelationalOperator op);

   
    enum class LogicalOperator {
        OP_or,   // "||"
        OP_and   // "&&"
    };
    std::string LogicalToString(LogicalOperator op);

   
    enum class ArithmeticOperator {
        OP_suma,   // +
        OP_menos,  // -
        OP_div,    // /
        OP_mult,   // *
        OP_mod     // %
    };
    std::string ArithmeticToString(ArithmeticOperator op);

  
    enum class UnaryOperator {
        OP_neg,     // "!"
        OP_menos
    };
    std::string OperatorToString(UnaryOperator op);


   
    //std::string OperatorToString(Operator op);
    class AstNode;
    using NodeVector = std::vector<AstNode*>;
    using stdString = std::string;
    using USet = std::unordered_set<std::string>;
    // =======================
// TABLA DE SÍMBOLOS
// =======================
class SymbolTable {
    std::unordered_set<std::string> symbols;

public:
    void declare(const std::string& name) {
        if (symbols.count(name)) {
            throw std::runtime_error(
                "Semantic Error: variable redeclared: " + name
            );
        }
        symbols.insert(name);
    }

    void use(const std::string& name) const {
        if (!symbols.count(name)) {
            throw std::runtime_error(
                "Semantic Error: variable not declared: " + name
            );
        }
    }
};


#line 81 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.hpp"

#include <new>

const int AstNode_kind = 1;
const int Program_kind = 2;
const int Statement_kind = 3;
const int varDcl_kind = 10;
const int Expression_kind = 13;
const int CaseStmt_kind = 26;
const int DefaultStmt_kind = 27;
const int StatementList_kind = 4;
const int AssignmentStmt_kind = 5;
const int WhileStmt_kind = 6;
const int PrintStmt_kind = 7;
const int blockStmt_kind = 8;
const int ifStmt_kind = 9;
const int ArrayDclStmt_kind = 22;
const int ArrayAssignStmt_kind = 23;
const int ForStmt_kind = 24;
const int SwitchStmt_kind = 25;
const int SingleVarDclStmt_kind = 11;
const int varDclStmt_kind = 12;
const int CompareExpr_kind = 14;
const int LogicalExpr_kind = 15;
const int ArithmeticExpr_kind = 16;
const int UnaryExpr_kind = 17;
const int VarExpr_kind = 18;
const int NumExpr_kind = 19;
const int InputExpr_kind = 20;
const int ArrayAccessExpr_kind = 21;

class AstNode;
class Program;
class Statement;
class varDcl;
class Expression;
class CaseStmt;
class DefaultStmt;
class StatementList;
class AssignmentStmt;
class WhileStmt;
class PrintStmt;
class blockStmt;
class ifStmt;
class ArrayDclStmt;
class ArrayAssignStmt;
class ForStmt;
class SwitchStmt;
class SingleVarDclStmt;
class varDclStmt;
class CompareExpr;
class LogicalExpr;
class ArithmeticExpr;
class UnaryExpr;
class VarExpr;
class NumExpr;
class InputExpr;
class ArrayAccessExpr;

class YYNODESTATE
{
public:

	YYNODESTATE();
	virtual ~YYNODESTATE();

#line 1 "cpp_skel.h"
private:

	struct YYNODESTATE_block *blocks__;
	struct YYNODESTATE_push *push_stack__;
	int used__;
#line 154 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.hpp"
private:

	static YYNODESTATE *state__;

public:

	static YYNODESTATE *getState()
		{
			if(state__) return state__;
			state__ = new YYNODESTATE();
			return state__;
		}

public:

	void *alloc(size_t);
	void dealloc(void *, size_t);
	int push();
	void pop();
	void clear();
	virtual void failed();
	virtual const char *currFilename() const;
	virtual long currLinenum() const;

};

class AstNode
{
protected:

	int kind__;
	const char *filename__;
	long linenum__;

public:

	int getKind() const { return kind__; }
	const char *getFilename() const { return filename__; }
	long getLinenum() const { return linenum__; }
	void setFilename(const char *filename) { filename__ = filename; }
	void setLinenum(long linenum) { linenum__ = linenum; }

	void *operator new(size_t);
	void operator delete(void *, size_t);

protected:

	AstNode();

public:

	virtual stdString toCpp(USet & varSet) = 0;
	virtual void check(SymbolTable & table) = 0;

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~AstNode();

};

class Program : public AstNode
{
public:

	Program(AstNode * stmts);

public:

	AstNode * stmts;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~Program();

};

class Statement : public AstNode
{
protected:

	Statement();

public:

	virtual stdString toCpp(USet & varSet) = 0;
	virtual void check(SymbolTable & table) = 0;

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~Statement();

};

class varDcl : public AstNode
{
protected:

	varDcl();

public:

	virtual stdString toCpp(USet & varSet) = 0;
	virtual void check(SymbolTable & table) = 0;

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~varDcl();

};

class Expression : public AstNode
{
protected:

	Expression();

public:

	virtual stdString toCpp(USet & varSet) = 0;
	virtual void check(SymbolTable & table) = 0;

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~Expression();

};

class CaseStmt : public AstNode
{
public:

	CaseStmt(AstNode * caseValue, NodeVector stmts);

public:

	AstNode * caseValue;
	NodeVector stmts;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~CaseStmt();

};

class DefaultStmt : public AstNode
{
public:

	DefaultStmt(NodeVector stmts);

public:

	NodeVector stmts;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~DefaultStmt();

};

class StatementList : public Statement
{
public:

	StatementList(NodeVector stmts);

public:

	NodeVector stmts;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~StatementList();

};

class AssignmentStmt : public Statement
{
public:

	AssignmentStmt(AstNode * lhs, AstNode * rhs);

public:

	AstNode * lhs;
	AstNode * rhs;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~AssignmentStmt();

};

class WhileStmt : public Statement
{
public:

	WhileStmt(AstNode * expr, AstNode * stmt);

public:

	AstNode * expr;
	AstNode * stmt;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~WhileStmt();

};

class PrintStmt : public Statement
{
public:

	PrintStmt(AstNode * stmt);

public:

	AstNode * stmt;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~PrintStmt();

};

class blockStmt : public Statement
{
public:

	blockStmt(AstNode * stmts);

public:

	AstNode * stmts;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~blockStmt();

};

class ifStmt : public Statement
{
public:

	ifStmt(AstNode * expr, AstNode * stmt, AstNode * elseStmt);

public:

	AstNode * expr;
	AstNode * stmt;
	AstNode * elseStmt;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ifStmt();

};

class ArrayDclStmt : public Statement
{
public:

	ArrayDclStmt(stdString arrayName, AstNode * sizeExpr, NodeVector initList);

public:

	stdString arrayName;
	AstNode * sizeExpr;
	NodeVector initList;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ArrayDclStmt();

};

class ArrayAssignStmt : public Statement
{
public:

	ArrayAssignStmt(stdString arrayName, AstNode * indexExpr, AstNode * valueExpr);

public:

	stdString arrayName;
	AstNode * indexExpr;
	AstNode * valueExpr;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ArrayAssignStmt();

};

class ForStmt : public Statement
{
public:

	ForStmt(AstNode * init, AstNode * cond, AstNode * update, AstNode * body);

public:

	AstNode * init;
	AstNode * cond;
	AstNode * update;
	AstNode * body;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ForStmt();

};

class SwitchStmt : public Statement
{
public:

	SwitchStmt(AstNode * expr, NodeVector cases);

public:

	AstNode * expr;
	NodeVector cases;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~SwitchStmt();

};

class SingleVarDclStmt : public varDcl
{
public:

	SingleVarDclStmt(AstNode * var, AstNode * expr);

public:

	AstNode * var;
	AstNode * expr;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~SingleVarDclStmt();

};

class varDclStmt : public varDcl
{
public:

	varDclStmt(NodeVector VarList);

public:

	NodeVector VarList;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~varDclStmt();

};

class CompareExpr : public Expression
{
public:

	CompareExpr(AstNode * expr1, RelationalOperator op, AstNode * expr2);

public:

	AstNode * expr1;
	RelationalOperator op;
	AstNode * expr2;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~CompareExpr();

};

class LogicalExpr : public Expression
{
public:

	LogicalExpr(AstNode * expr1, LogicalOperator op, AstNode * expr2);

public:

	AstNode * expr1;
	LogicalOperator op;
	AstNode * expr2;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~LogicalExpr();

};

class ArithmeticExpr : public Expression
{
public:

	ArithmeticExpr(AstNode * expr1, ArithmeticOperator op, AstNode * expr2);

public:

	AstNode * expr1;
	ArithmeticOperator op;
	AstNode * expr2;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ArithmeticExpr();

};

class UnaryExpr : public Expression
{
public:

	UnaryExpr(UnaryOperator op, AstNode * expr);

public:

	UnaryOperator op;
	AstNode * expr;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~UnaryExpr();

};

class VarExpr : public Expression
{
public:

	VarExpr(stdString var);

public:

	stdString var;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~VarExpr();

};

class NumExpr : public Expression
{
public:

	NumExpr(int Number);

public:

	int Number;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~NumExpr();

};

class InputExpr : public Expression
{
public:

	InputExpr();

public:

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~InputExpr();

};

class ArrayAccessExpr : public Expression
{
public:

	ArrayAccessExpr(stdString arrayName, AstNode * indexExpr);

public:

	stdString arrayName;
	AstNode * indexExpr;

	virtual stdString toCpp(USet & varSet);
	virtual void check(SymbolTable & table);

	virtual int isA(int kind) const;
	virtual const char *getKindName() const;

protected:

	virtual ~ArrayAccessExpr();

};



#endif
