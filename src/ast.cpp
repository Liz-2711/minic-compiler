/* /home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp.  Generated automatically by treecc */
#line 79 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"

    #include "ast.hpp"
    // Relational
    std::string RelationalToString(RelationalOperator op){
        switch(op){
            case RelationalOperator::OP_neg:       return "!=";
            case RelationalOperator::OP_equl:      return "==";
            case RelationalOperator::OP_menor:     return "<";
            case RelationalOperator::OP_mayor:     return ">";
            case RelationalOperator::OP_menor_que: return "<=";
            case RelationalOperator::OP_mayor_que: return ">=";
            default: return "UNKNOWN_REL";
        }
    }

    // Logical
    std::string LogicalToString(LogicalOperator op){
        switch(op){
            case LogicalOperator::OP_or:  return "||";
            case LogicalOperator::OP_and: return "&&";
            default: return "UNKNOWN_LOG";
        }
    }

    // Arithmetic
    std::string ArithToString(ArithmeticOperator op){
        switch(op){
            case ArithmeticOperator::OP_suma:  return "+";
            case ArithmeticOperator::OP_menos: return "-";
            case ArithmeticOperator::OP_div:   return "/";
            case ArithmeticOperator::OP_mult:  return "*";
            case ArithmeticOperator::OP_mod:   return "%";
            default: return "UNKNOWN_ARI";
        }
    }


    // Unary
    std::string UnaryToString(UnaryOperator op){
        switch(op){
            case UnaryOperator::OP_neg: return "!";
            case UnaryOperator::OP_menos: return "-";
            default: return "UNKNOWN_UNARY";
        }
    }
#line 49 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

#include <cstddef>

#define YYNODESTATE_TRACK_LINES 1
#define YYNODESTATE_USE_ALLOCATOR 1
#line 1 "cpp_skel.cc"
/*
 * treecc node allocation routines for C++.
 *
 * Copyright (C) 2001  Southern Storm Software, Pty Ltd.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA
 *
 * As a special exception, when this file is copied by treecc into
 * a treecc output file, you may use that output file without restriction.
 */

#ifndef YYNODESTATE_BLKSIZ
#define	YYNODESTATE_BLKSIZ	2048
#endif

/*
 * Types used by the allocation routines.
 */
struct YYNODESTATE_block
{
	char data__[YYNODESTATE_BLKSIZ];
	struct YYNODESTATE_block *next__;

};
struct YYNODESTATE_push
{
	struct YYNODESTATE_push *next__;
	struct YYNODESTATE_block *saved_block__;
	int saved_used__;
};

/*
 * Initialize the singleton instance.
 */
#ifndef YYNODESTATE_REENTRANT
YYNODESTATE *YYNODESTATE::state__ = 0;
#endif

/*
 * Some macro magic to determine the default alignment
 * on this machine.  This will compile down to a constant.
 */
#define	YYNODESTATE_ALIGN_CHECK_TYPE(type,name)	\
	struct _YYNODESTATE_align_##name { \
		char pad; \
		type field; \
	}
#define	YYNODESTATE_ALIGN_FOR_TYPE(type)	\
	offsetof(_YYNODESTATE_align_##type, field)
#define	YYNODESTATE_ALIGN_MAX(a,b)	\
	((a) > (b) ? (a) : (b))
#define	YYNODESTATE_ALIGN_MAX3(a,b,c) \
	(YYNODESTATE_ALIGN_MAX((a), YYNODESTATE_ALIGN_MAX((b), (c))))
YYNODESTATE_ALIGN_CHECK_TYPE(int, int);
YYNODESTATE_ALIGN_CHECK_TYPE(long, long);
#if defined(WIN32) && !defined(__CYGWIN__)
YYNODESTATE_ALIGN_CHECK_TYPE(__int64, long_long);
#else
YYNODESTATE_ALIGN_CHECK_TYPE(long long, long_long);
#endif
YYNODESTATE_ALIGN_CHECK_TYPE(void *, void_p);
YYNODESTATE_ALIGN_CHECK_TYPE(float, float);
YYNODESTATE_ALIGN_CHECK_TYPE(double, double);
#define	YYNODESTATE_ALIGNMENT	\
	YYNODESTATE_ALIGN_MAX( \
			YYNODESTATE_ALIGN_MAX3	\
			(YYNODESTATE_ALIGN_FOR_TYPE(int), \
		     YYNODESTATE_ALIGN_FOR_TYPE(long), \
			 YYNODESTATE_ALIGN_FOR_TYPE(long_long)), \
  	     YYNODESTATE_ALIGN_MAX3 \
		 	(YYNODESTATE_ALIGN_FOR_TYPE(void_p), \
			 YYNODESTATE_ALIGN_FOR_TYPE(float), \
			 YYNODESTATE_ALIGN_FOR_TYPE(double)))

/*
 * Constructor for YYNODESTATE.
 */
YYNODESTATE::YYNODESTATE()
{
	/* Initialize the allocation state */
	blocks__ = 0;
	push_stack__ = 0;
	used__ = 0;

#ifndef YYNODESTATE_REENTRANT
	/* Register this object as the singleton instance */
	if(!state__)
	{
		state__ = this;
	}
#endif
}

/*
 * Destructor for YYNODESTATE.
 */
YYNODESTATE::~YYNODESTATE()
{
	/* Free all node memory */
	clear();

#ifndef YYNODESTATE_REENTRANT
	/* We are no longer the singleton instance */
	if(state__ == this)
	{
		state__ = 0;
	}
#endif
}

#ifdef YYNODESTATE_USE_ALLOCATOR

/*
 * Allocate a block of memory.
 */
void *YYNODESTATE::alloc(size_t size__)
{
	struct YYNODESTATE_block *block__;
	void *result__;

	/* Round the size to the next alignment boundary */
	size__ = (size__ + YYNODESTATE_ALIGNMENT - 1) &
				~(YYNODESTATE_ALIGNMENT - 1);

	/* Do we need to allocate a new block? */
	block__ = blocks__;
	if(!block__ || (used__ + size__) > YYNODESTATE_BLKSIZ)
	{
		if(size__ > YYNODESTATE_BLKSIZ)
		{
			/* The allocation is too big for the node pool */
			return (void *)0;
		}
		block__ = new YYNODESTATE_block;
		if(!block__)
		{
			/* The system is out of memory.  The programmer can
			   inherit the "failed" method to report the
			   out of memory state and/or abort the program */
			failed();
			return (void *)0;
		}
		block__->next__ = blocks__;
		blocks__ = block__;
		used__ = 0;
	}

	/* Allocate the memory and return it */
	result__ = (void *)(block__->data__ + used__);
	used__ += size__;
	return result__;
}

/*
 * Deallocate a block of memory.
 */
void YYNODESTATE::dealloc(void *ptr__, size_t size__)
{
	/* Nothing to do for this type of node allocator */
}

/*
 * Push the node allocation state.
 */
int YYNODESTATE::push()
{
	struct YYNODESTATE_block *saved_block__;
	int saved_used__;
	struct YYNODESTATE_push *push_item__;

	/* Save the current state of the node allocation pool */
	saved_block__ = blocks__;
	saved_used__ = used__;

	/* Allocate space for a push item */
	push_item__ = (struct YYNODESTATE_push *)
			alloc(sizeof(struct YYNODESTATE_push));
	if(!push_item__)
	{
		return 0;
	}

	/* Copy the saved information to the push item */
	push_item__->saved_block__ = saved_block__;
	push_item__->saved_used__ = saved_used__;

	/* Add the push item to the push stack */
	push_item__->next__ = push_stack__;
	push_stack__ = push_item__;
	return 1;
}

/*
 * Pop the node allocation state.
 */
void YYNODESTATE::pop()
{
	struct YYNODESTATE_push *push_item__;
	struct YYNODESTATE_block *saved_block__;
	struct YYNODESTATE_block *temp_block__;

	/* Pop the top of the push stack */
	push_item__ = push_stack__;
	if(push_item__ == 0)
	{
		saved_block__ = 0;
		used__ = 0;
	}
	else
	{
		saved_block__ = push_item__->saved_block__;
		used__ = push_item__->saved_used__;
		push_stack__ = push_item__->next__;
	}

	/* Free unnecessary blocks */
	while(blocks__ != saved_block__)
	{
		temp_block__ = blocks__;
		blocks__ = temp_block__->next__;
		delete temp_block__;
	}
}

/*
 * Clear the node allocation pool completely.
 */
void YYNODESTATE::clear()
{
	struct YYNODESTATE_block *temp_block__;
	while(blocks__ != 0)
	{
		temp_block__ = blocks__;
		blocks__ = temp_block__->next__;
		delete temp_block__;
	}
	push_stack__ = 0;
	used__ = 0;
}

#endif /* YYNODESTATE_USE_ALLOCATOR */

/*
 * Default implementation of functions which may be overridden.
 */
void YYNODESTATE::failed()
{
}

#ifdef YYNODESTATE_TRACK_LINES

const char *YYNODESTATE::currFilename() const
{
	return (const char *)0;
}

long YYNODESTATE::currLinenum() const
{
	return 0;
}

#endif
#line 330 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"
void *AstNode::operator new(size_t size__)
{
	return YYNODESTATE::getState()->alloc(size__);
}

void AstNode::operator delete(void *ptr__, size_t size__)
{
	YYNODESTATE::getState()->dealloc(ptr__, size__);
}

AstNode::AstNode()
{
	this->kind__ = AstNode_kind;
	this->filename__ = YYNODESTATE::getState()->currFilename();
	this->linenum__ = YYNODESTATE::getState()->currLinenum();
}

AstNode::~AstNode()
{
	// not used
}

int AstNode::isA(int kind) const
{
	if(kind == AstNode_kind)
		return 1;
	else
		return 0;
}

const char *AstNode::getKindName() const
{
	return "AstNode";
}

Program::Program(AstNode * stmts)
	: AstNode()
{
	this->kind__ = Program_kind;
	this->stmts = stmts;
}

Program::~Program()
{
	// not used
}

stdString Program::toCpp(USet & varSet)
#line 253 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{

    std::string output = "";
    std::string statements;
    
    output +="#include <iostream>\n";
    output +="#include <string>\n";
    output +="#include <fstream>\n";

    output +="int main() {\n";

      // generate statements (this will fill varSet as a side-effect)
    if (stmts) {
        statements = stmts->toCpp(varSet);
    } else {
        statements = "";
    }

    
    output += statements;

    output += "return 0;\n}";
    return output;
}
#line 404 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void Program::check(SymbolTable & table)
#line 296 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (stmts)
        stmts->check(table);
}
#line 412 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int Program::isA(int kind) const
{
	if(kind == Program_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *Program::getKindName() const
{
	return "Program";
}

Statement::Statement()
	: AstNode()
{
	this->kind__ = Statement_kind;
}

Statement::~Statement()
{
	// not used
}

int Statement::isA(int kind) const
{
	if(kind == Statement_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *Statement::getKindName() const
{
	return "Statement";
}

varDcl::varDcl()
	: AstNode()
{
	this->kind__ = varDcl_kind;
}

varDcl::~varDcl()
{
	// not used
}

int varDcl::isA(int kind) const
{
	if(kind == varDcl_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *varDcl::getKindName() const
{
	return "varDcl";
}

Expression::Expression()
	: AstNode()
{
	this->kind__ = Expression_kind;
}

Expression::~Expression()
{
	// not used
}

int Expression::isA(int kind) const
{
	if(kind == Expression_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *Expression::getKindName() const
{
	return "Expression";
}

CaseStmt::CaseStmt(AstNode * caseValue, NodeVector stmts)
	: AstNode()
{
	this->kind__ = CaseStmt_kind;
	this->caseValue = caseValue;
	this->stmts = stmts;
}

CaseStmt::~CaseStmt()
{
	// not used
}

stdString CaseStmt::toCpp(USet & varSet)
#line 621 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "case " + caseValue->toCpp(varSet) + ":\n";
    
    for (auto *stmt : stmts) {
        if (stmt) {
            code += "    " + stmt->toCpp(varSet) + "\n";
        }
    }
    
    return code;
}
#line 525 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void CaseStmt::check(SymbolTable & table)
#line 422 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (caseValue)
        caseValue->check(table);
    for (auto *stmt : stmts) {
        if (stmt)
            stmt->check(table);
    }
}
#line 537 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int CaseStmt::isA(int kind) const
{
	if(kind == CaseStmt_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *CaseStmt::getKindName() const
{
	return "CaseStmt";
}

DefaultStmt::DefaultStmt(NodeVector stmts)
	: AstNode()
{
	this->kind__ = DefaultStmt_kind;
	this->stmts = stmts;
}

DefaultStmt::~DefaultStmt()
{
	// not used
}

stdString DefaultStmt::toCpp(USet & varSet)
#line 633 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "default:\n";
    
    for (auto *stmt : stmts) {
        if (stmt) {
            code += "    " + stmt->toCpp(varSet) + "\n";
        }
    }
    
    return code;
}
#line 577 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void DefaultStmt::check(SymbolTable & table)
#line 431 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    for (auto *stmt : stmts) {
        if (stmt)
            stmt->check(table);
    }
}
#line 587 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int DefaultStmt::isA(int kind) const
{
	if(kind == DefaultStmt_kind)
		return 1;
	else
		return AstNode::isA(kind);
}

const char *DefaultStmt::getKindName() const
{
	return "DefaultStmt";
}

StatementList::StatementList(NodeVector stmts)
	: Statement()
{
	this->kind__ = StatementList_kind;
	this->stmts = stmts;
}

StatementList::~StatementList()
{
	// not used
}

stdString StatementList::toCpp(USet & varSet)
#line 439 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{	
    std::string statements;
    for(auto *stmt:stmts)
	{
		statements += stmt->toCpp(varSet) + "\n";
	}

    return statements;
}
#line 625 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void StatementList::check(SymbolTable & table)
#line 300 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    for (auto *stmt : stmts) {
        if (stmt)
            stmt->check(table);
    }
}
#line 635 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int StatementList::isA(int kind) const
{
	if(kind == StatementList_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *StatementList::getKindName() const
{
	return "StatementList";
}

AssignmentStmt::AssignmentStmt(AstNode * lhs, AstNode * rhs)
	: Statement()
{
	this->kind__ = AssignmentStmt_kind;
	this->lhs = lhs;
	this->rhs = rhs;
}

AssignmentStmt::~AssignmentStmt()
{
	// not used
}

stdString AssignmentStmt::toCpp(USet & varSet)
#line 277 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string lhsName = lhs->toCpp(varSet);

    if (lhsName.empty()) {
        throw std::runtime_error("AssignmentStmt::toCpp: empty LHS variable name");
    }

    if (!rhs) {
        throw std::runtime_error("AssignmentStmt::toCpp: rhs == nullptr");
    }

    // CASO ESPECIAL: input()
    if (dynamic_cast<InputExpr*>(rhs)) {
        return "std::cin >> " + lhsName + ";";
    }

    return lhsName + " = " + rhs->toCpp(varSet) + ";";
}
#line 683 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void AssignmentStmt::check(SymbolTable & table)
#line 316 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    lhs->check(table);   // verifica que exista
    rhs->check(table);
}
#line 691 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int AssignmentStmt::isA(int kind) const
{
	if(kind == AssignmentStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *AssignmentStmt::getKindName() const
{
	return "AssignmentStmt";
}

WhileStmt::WhileStmt(AstNode * expr, AstNode * stmt)
	: Statement()
{
	this->kind__ = WhileStmt_kind;
	this->expr = expr;
	this->stmt = stmt;
}

WhileStmt::~WhileStmt()
{
	// not used
}

stdString WhileStmt::toCpp(USet & varSet)
#line 449 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{

    return "while (" + expr->toCpp(varSet) + ")" + stmt->toCpp(varSet);
}
#line 725 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void WhileStmt::check(SymbolTable & table)
#line 365 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (expr)
        expr->check(table);
    if (stmt)
        stmt->check(table);
}
#line 735 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int WhileStmt::isA(int kind) const
{
	if(kind == WhileStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *WhileStmt::getKindName() const
{
	return "WhileStmt";
}

PrintStmt::PrintStmt(AstNode * stmt)
	: Statement()
{
	this->kind__ = PrintStmt_kind;
	this->stmt = stmt;
}

PrintStmt::~PrintStmt()
{
	// not used
}

stdString PrintStmt::toCpp(USet & varSet)
#line 456 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{   
    return "std::cout << " + stmt->toCpp(varSet) + " << std::endl;";
}
#line 767 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void PrintStmt::check(SymbolTable & table)
#line 320 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    stmt->check(table);
}
#line 774 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int PrintStmt::isA(int kind) const
{
	if(kind == PrintStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *PrintStmt::getKindName() const
{
	return "PrintStmt";
}

blockStmt::blockStmt(AstNode * stmts)
	: Statement()
{
	this->kind__ = blockStmt_kind;
	this->stmts = stmts;
}

blockStmt::~blockStmt()
{
	// not used
}

stdString blockStmt::toCpp(USet & varSet)
#line 459 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
   
      return "{"+stmts->toCpp(varSet)+"}"; 
}
#line 807 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void blockStmt::check(SymbolTable & table)
#line 329 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    stmts->check(table);
}
#line 814 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int blockStmt::isA(int kind) const
{
	if(kind == blockStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *blockStmt::getKindName() const
{
	return "blockStmt";
}

ifStmt::ifStmt(AstNode * expr, AstNode * stmt, AstNode * elseStmt)
	: Statement()
{
	this->kind__ = ifStmt_kind;
	this->expr = expr;
	this->stmt = stmt;
	this->elseStmt = elseStmt;
}

ifStmt::~ifStmt()
{
	// not used
}

stdString ifStmt::toCpp(USet & varSet)
#line 463 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{

    if(elseStmt == nullptr)
    return "if("+ expr->toCpp(varSet) +")" +stmt->toCpp(varSet);
        else 
             return "if("+ expr->toCpp(varSet)+ ")" +stmt->toCpp(varSet) + " else \n"+ elseStmt->toCpp(varSet);
}
#line 852 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ifStmt::check(SymbolTable & table)
#line 323 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    expr->check(table);
    stmt->check(table);
    if (elseStmt)
        elseStmt->check(table);
}
#line 862 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ifStmt::isA(int kind) const
{
	if(kind == ifStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *ifStmt::getKindName() const
{
	return "ifStmt";
}

ArrayDclStmt::ArrayDclStmt(stdString arrayName, AstNode * sizeExpr, NodeVector initList)
	: Statement()
{
	this->kind__ = ArrayDclStmt_kind;
	this->arrayName = arrayName;
	this->sizeExpr = sizeExpr;
	this->initList = initList;
}

ArrayDclStmt::~ArrayDclStmt()
{
	// not used
}

stdString ArrayDclStmt::toCpp(USet & varSet)
#line 546 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "int " + arrayName;
    
    if (sizeExpr) {
        code += "[" + sizeExpr->toCpp(varSet) + "]";
    } else if (!initList.empty()) {
        code += "[" + std::to_string(initList.size()) + "]";
    }
    
    if (!initList.empty()) {
        code += " = {";
        bool first = true;
        for (auto *elem : initList) {
            if (!first) code += ", ";
            code += elem->toCpp(varSet);
            first = false;
        }
        code += "}";
    }
    
    code += ";";
    varSet.insert(arrayName);
    return code;
}
#line 917 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ArrayDclStmt::check(SymbolTable & table)
#line 384 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    table.declare(arrayName);
    if (sizeExpr)
        sizeExpr->check(table);
    for (auto *elem : initList) {
        if (elem)
            elem->check(table);
    }
}
#line 930 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ArrayDclStmt::isA(int kind) const
{
	if(kind == ArrayDclStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *ArrayDclStmt::getKindName() const
{
	return "ArrayDclStmt";
}

ArrayAssignStmt::ArrayAssignStmt(stdString arrayName, AstNode * indexExpr, AstNode * valueExpr)
	: Statement()
{
	this->kind__ = ArrayAssignStmt_kind;
	this->arrayName = arrayName;
	this->indexExpr = indexExpr;
	this->valueExpr = valueExpr;
}

ArrayAssignStmt::~ArrayAssignStmt()
{
	// not used
}

stdString ArrayAssignStmt::toCpp(USet & varSet)
#line 571 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    return arrayName + "[" + indexExpr->toCpp(varSet) + "] = " + valueExpr->toCpp(varSet) + ";";
}
#line 964 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ArrayAssignStmt::check(SymbolTable & table)
#line 394 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    table.use(arrayName);
    if (indexExpr)
        indexExpr->check(table);
    if (valueExpr)
        valueExpr->check(table);
}
#line 975 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ArrayAssignStmt::isA(int kind) const
{
	if(kind == ArrayAssignStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *ArrayAssignStmt::getKindName() const
{
	return "ArrayAssignStmt";
}

ForStmt::ForStmt(AstNode * init, AstNode * cond, AstNode * update, AstNode * body)
	: Statement()
{
	this->kind__ = ForStmt_kind;
	this->init = init;
	this->cond = cond;
	this->update = update;
	this->body = body;
}

ForStmt::~ForStmt()
{
	// not used
}

stdString ForStmt::toCpp(USet & varSet)
#line 575 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "for (";
    
    if (init) {
        std::string initCode = init->toCpp(varSet);
        if (!initCode.empty() && initCode.back() == ';') {
            initCode.pop_back();
        }
        code += initCode;
    }
    code += "; ";
    
    if (cond) {
        code += cond->toCpp(varSet);
    }
    code += "; ";
    
    if (update) {
        std::string updateCode = update->toCpp(varSet);
        if (!updateCode.empty() && updateCode.back() == ';') {
            updateCode.pop_back();
        }
        code += updateCode;
    }
    code += ") ";
    
    if (body) {
        code += body->toCpp(varSet);
    }
    
    return code;
}
#line 1039 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ForStmt::check(SymbolTable & table)
#line 402 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (init)
        init->check(table);
    if (cond)
        cond->check(table);
    if (update)
        update->check(table);
    if (body)
        body->check(table);
}
#line 1053 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ForStmt::isA(int kind) const
{
	if(kind == ForStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *ForStmt::getKindName() const
{
	return "ForStmt";
}

SwitchStmt::SwitchStmt(AstNode * expr, NodeVector cases)
	: Statement()
{
	this->kind__ = SwitchStmt_kind;
	this->expr = expr;
	this->cases = cases;
}

SwitchStmt::~SwitchStmt()
{
	// not used
}

stdString SwitchStmt::toCpp(USet & varSet)
#line 608 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "switch (" + expr->toCpp(varSet) + ") {\n";
    
    for (auto *c : cases) {
        if (c) {
            code += c->toCpp(varSet) + "\n";
        }
    }
    
    code += "}";
    return code;
}
#line 1095 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void SwitchStmt::check(SymbolTable & table)
#line 413 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (expr)
        expr->check(table);
    for (auto *c : cases) {
        if (c)
            c->check(table);
    }
}
#line 1107 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int SwitchStmt::isA(int kind) const
{
	if(kind == SwitchStmt_kind)
		return 1;
	else
		return Statement::isA(kind);
}

const char *SwitchStmt::getKindName() const
{
	return "SwitchStmt";
}

SingleVarDclStmt::SingleVarDclStmt(AstNode * var, AstNode * expr)
	: varDcl()
{
	this->kind__ = SingleVarDclStmt_kind;
	this->var = var;
	this->expr = expr;
}

SingleVarDclStmt::~SingleVarDclStmt()
{
	// not used
}

stdString SingleVarDclStmt::toCpp(USet & varSet)
#line 494 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    if (!var) throw std::runtime_error("SingleVarDclStmt::toCpp: var == nullptr");

    // compute name once
    std::string varName = var->toCpp(varSet);
    if (varName.empty()) {
        throw std::runtime_error("SingleVarDclStmt::toCpp: empty variable name");
    }

    // register variable (for top-level declarations)
    varSet.insert(varName);

    if (!expr) {
        // declaration without initializer: just the name
        return varName;
    }

    // with initializer
    return varName + " = " + expr->toCpp(varSet);
}
#line 1157 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void SingleVarDclStmt::check(SymbolTable & table)
#line 307 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    // var es VarExpr
    table.declare(var->toCpp(*(new USet())));
    if (expr)
        expr->check(table);
}
#line 1167 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int SingleVarDclStmt::isA(int kind) const
{
	if(kind == SingleVarDclStmt_kind)
		return 1;
	else
		return varDcl::isA(kind);
}

const char *SingleVarDclStmt::getKindName() const
{
	return "SingleVarDclStmt";
}

varDclStmt::varDclStmt(NodeVector VarList)
	: varDcl()
{
	this->kind__ = varDclStmt_kind;
	this->VarList = VarList;
}

varDclStmt::~varDclStmt()
{
	// not used
}

stdString varDclStmt::toCpp(USet & varSet)
#line 469 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    std::string code = "int ";
    bool first = true;

    for (auto *varDclList : VarList) {
        if (!varDclList) continue;
        // each element returns a fragment like "x" or "x = 5"
        std::string part = varDclList->toCpp(varSet);
        if (part.empty()) {
            // skip empty parts (defensive)
            std::cerr << "Warning: varDclStmt::toCpp: skipping empty var entry\n";
            continue;
        }
        if (!first) code += ", ";
        code += part;
        first = false;
    }

    // if nothing was added, return empty string (no declaration)
    if (first) return std::string();

    code += ";";
    return code;
}
#line 1220 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void varDclStmt::check(SymbolTable & table)
#line 371 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    for (auto *decl : VarList) {
        if (decl)
            decl->check(table);
    }
}
#line 1230 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int varDclStmt::isA(int kind) const
{
	if(kind == varDclStmt_kind)
		return 1;
	else
		return varDcl::isA(kind);
}

const char *varDclStmt::getKindName() const
{
	return "varDclStmt";
}

CompareExpr::CompareExpr(AstNode * expr1, RelationalOperator op, AstNode * expr2)
	: Expression()
{
	this->kind__ = CompareExpr_kind;
	this->expr1 = expr1;
	this->op = op;
	this->expr2 = expr2;
}

CompareExpr::~CompareExpr()
{
	// not used
}

stdString CompareExpr::toCpp(USet & varSet)
#line 521 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
   return "(" + expr1->toCpp(varSet) + RelationalToString(op) + expr2->toCpp(varSet) + ")";

}
#line 1265 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void CompareExpr::check(SymbolTable & table)
#line 354 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    expr1->check(table);
    expr2->check(table);
}
#line 1273 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int CompareExpr::isA(int kind) const
{
	if(kind == CompareExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *CompareExpr::getKindName() const
{
	return "CompareExpr";
}

LogicalExpr::LogicalExpr(AstNode * expr1, LogicalOperator op, AstNode * expr2)
	: Expression()
{
	this->kind__ = LogicalExpr_kind;
	this->expr1 = expr1;
	this->op = op;
	this->expr2 = expr2;
}

LogicalExpr::~LogicalExpr()
{
	// not used
}

stdString LogicalExpr::toCpp(USet & varSet)
#line 514 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{

  return "(" + expr1->toCpp(varSet) + LogicalToString(op) + expr2->toCpp(varSet) + ")";


}
#line 1310 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void LogicalExpr::check(SymbolTable & table)
#line 349 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    expr1->check(table);
    expr2->check(table);
}
#line 1318 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int LogicalExpr::isA(int kind) const
{
	if(kind == LogicalExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *LogicalExpr::getKindName() const
{
	return "LogicalExpr";
}

ArithmeticExpr::ArithmeticExpr(AstNode * expr1, ArithmeticOperator op, AstNode * expr2)
	: Expression()
{
	this->kind__ = ArithmeticExpr_kind;
	this->expr1 = expr1;
	this->op = op;
	this->expr2 = expr2;
}

ArithmeticExpr::~ArithmeticExpr()
{
	// not used
}

stdString ArithmeticExpr::toCpp(USet & varSet)
#line 525 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
return "(" + expr1->toCpp(varSet) + ArithToString(op) + expr2->toCpp(varSet) + ")";
}
#line 1352 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ArithmeticExpr::check(SymbolTable & table)
#line 332 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    // Solo detectar divisor literal 0
    if ((op == ArithmeticOperator::OP_div || op == ArithmeticOperator::OP_mod)) {
        NumExpr *num = dynamic_cast<NumExpr*>(expr2);
        if (num && num->Number == 0) {
            throw std::runtime_error(
                "Runtime Error: division or modulo by zero"
            );
        }
    }

    // chequeo normal de subexpresiones
    expr1->check(table);
    expr2->check(table);
}
#line 1371 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ArithmeticExpr::isA(int kind) const
{
	if(kind == ArithmeticExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *ArithmeticExpr::getKindName() const
{
	return "ArithmeticExpr";
}

UnaryExpr::UnaryExpr(UnaryOperator op, AstNode * expr)
	: Expression()
{
	this->kind__ = UnaryExpr_kind;
	this->op = op;
	this->expr = expr;
}

UnaryExpr::~UnaryExpr()
{
	// not used
}

stdString UnaryExpr::toCpp(USet & varSet)
#line 535 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
return "(" + UnaryToString(op) + expr->toCpp(varSet) + ")";
}
#line 1404 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void UnaryExpr::check(SymbolTable & table)
#line 359 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    expr->check(table);
}
#line 1411 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int UnaryExpr::isA(int kind) const
{
	if(kind == UnaryExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *UnaryExpr::getKindName() const
{
	return "UnaryExpr";
}

VarExpr::VarExpr(stdString var)
	: Expression()
{
	this->kind__ = VarExpr_kind;
	this->var = var;
}

VarExpr::~VarExpr()
{
	// not used
}

stdString VarExpr::toCpp(USet & varSet)
#line 529 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    return var;
}
#line 1443 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void VarExpr::check(SymbolTable & table)
#line 313 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    table.use(var);
}
#line 1450 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int VarExpr::isA(int kind) const
{
	if(kind == VarExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *VarExpr::getKindName() const
{
	return "VarExpr";
}

NumExpr::NumExpr(int Number)
	: Expression()
{
	this->kind__ = NumExpr_kind;
	this->Number = Number;
}

NumExpr::~NumExpr()
{
	// not used
}

stdString NumExpr::toCpp(USet & varSet)
#line 532 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    return std::to_string(Number);
}
#line 1482 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void NumExpr::check(SymbolTable & table)
#line 362 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{}
#line 1487 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int NumExpr::isA(int kind) const
{
	if(kind == NumExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *NumExpr::getKindName() const
{
	return "NumExpr";
}

InputExpr::InputExpr()
	: Expression()
{
	this->kind__ = InputExpr_kind;
}

InputExpr::~InputExpr()
{
	// not used
}

stdString InputExpr::toCpp(USet & varSet)
#line 538 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    return "";
}
#line 1518 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void InputExpr::check(SymbolTable & table)
#line 364 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{}
#line 1523 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int InputExpr::isA(int kind) const
{
	if(kind == InputExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *InputExpr::getKindName() const
{
	return "InputExpr";
}

ArrayAccessExpr::ArrayAccessExpr(stdString arrayName, AstNode * indexExpr)
	: Expression()
{
	this->kind__ = ArrayAccessExpr_kind;
	this->arrayName = arrayName;
	this->indexExpr = indexExpr;
}

ArrayAccessExpr::~ArrayAccessExpr()
{
	// not used
}

stdString ArrayAccessExpr::toCpp(USet & varSet)
#line 542 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    return arrayName + "[" + indexExpr->toCpp(varSet) + "]";
}
#line 1556 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

void ArrayAccessExpr::check(SymbolTable & table)
#line 378 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/AST.treecc"
{
    table.use(arrayName);
    if (indexExpr)
        indexExpr->check(table);
}
#line 1565 "/home/lizjrz/Desktop/Compi_Class/Project/CompiII_Project/src/ast.cpp"

int ArrayAccessExpr::isA(int kind) const
{
	if(kind == ArrayAccessExpr_kind)
		return 1;
	else
		return Expression::isA(kind);
}

const char *ArrayAccessExpr::getKindName() const
{
	return "ArrayAccessExpr";
}

