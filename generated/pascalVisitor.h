
// Generated from pascal.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "pascalParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by pascalParser.
 */
class  pascalVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by pascalParser.
   */
    virtual std::any visitAddop(pascalParser::AddopContext *context) = 0;

    virtual std::any visitMultop(pascalParser::MultopContext *context) = 0;

    virtual std::any visitRelop(pascalParser::RelopContext *context) = 0;

    virtual std::any visitType(pascalParser::TypeContext *context) = 0;

    virtual std::any visitProgram(pascalParser::ProgramContext *context) = 0;

    virtual std::any visitBlock(pascalParser::BlockContext *context) = 0;

    virtual std::any visitDeclaration(pascalParser::DeclarationContext *context) = 0;

    virtual std::any visitVarDeclaration(pascalParser::VarDeclarationContext *context) = 0;

    virtual std::any visitVarDec(pascalParser::VarDecContext *context) = 0;

    virtual std::any visitIdList(pascalParser::IdListContext *context) = 0;

    virtual std::any visitBodyStatement(pascalParser::BodyStatementContext *context) = 0;

    virtual std::any visitListStatement(pascalParser::ListStatementContext *context) = 0;

    virtual std::any visitStatement(pascalParser::StatementContext *context) = 0;

    virtual std::any visitAssignStatement(pascalParser::AssignStatementContext *context) = 0;

    virtual std::any visitCompoundStatement(pascalParser::CompoundStatementContext *context) = 0;

    virtual std::any visitProcedureCallStatement(pascalParser::ProcedureCallStatementContext *context) = 0;

    virtual std::any visitIfStatement(pascalParser::IfStatementContext *context) = 0;

    virtual std::any visitWhileStatement(pascalParser::WhileStatementContext *context) = 0;

    virtual std::any visitForStatement(pascalParser::ForStatementContext *context) = 0;

    virtual std::any visitListExpression(pascalParser::ListExpressionContext *context) = 0;

    virtual std::any visitExpression(pascalParser::ExpressionContext *context) = 0;

    virtual std::any visitPreExpression(pascalParser::PreExpressionContext *context) = 0;

    virtual std::any visitTerm(pascalParser::TermContext *context) = 0;

    virtual std::any visitFactor(pascalParser::FactorContext *context) = 0;


};

