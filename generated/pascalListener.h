
// Generated from pascal.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "pascalParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by pascalParser.
 */
class  pascalListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterAddop(pascalParser::AddopContext *ctx) = 0;
  virtual void exitAddop(pascalParser::AddopContext *ctx) = 0;

  virtual void enterMultop(pascalParser::MultopContext *ctx) = 0;
  virtual void exitMultop(pascalParser::MultopContext *ctx) = 0;

  virtual void enterRelop(pascalParser::RelopContext *ctx) = 0;
  virtual void exitRelop(pascalParser::RelopContext *ctx) = 0;

  virtual void enterType(pascalParser::TypeContext *ctx) = 0;
  virtual void exitType(pascalParser::TypeContext *ctx) = 0;

  virtual void enterProgram(pascalParser::ProgramContext *ctx) = 0;
  virtual void exitProgram(pascalParser::ProgramContext *ctx) = 0;

  virtual void enterBlock(pascalParser::BlockContext *ctx) = 0;
  virtual void exitBlock(pascalParser::BlockContext *ctx) = 0;

  virtual void enterDeclaration(pascalParser::DeclarationContext *ctx) = 0;
  virtual void exitDeclaration(pascalParser::DeclarationContext *ctx) = 0;

  virtual void enterVarDeclaration(pascalParser::VarDeclarationContext *ctx) = 0;
  virtual void exitVarDeclaration(pascalParser::VarDeclarationContext *ctx) = 0;

  virtual void enterVarDec(pascalParser::VarDecContext *ctx) = 0;
  virtual void exitVarDec(pascalParser::VarDecContext *ctx) = 0;

  virtual void enterIdList(pascalParser::IdListContext *ctx) = 0;
  virtual void exitIdList(pascalParser::IdListContext *ctx) = 0;

  virtual void enterBodyStatement(pascalParser::BodyStatementContext *ctx) = 0;
  virtual void exitBodyStatement(pascalParser::BodyStatementContext *ctx) = 0;

  virtual void enterListStatement(pascalParser::ListStatementContext *ctx) = 0;
  virtual void exitListStatement(pascalParser::ListStatementContext *ctx) = 0;

  virtual void enterStatement(pascalParser::StatementContext *ctx) = 0;
  virtual void exitStatement(pascalParser::StatementContext *ctx) = 0;

  virtual void enterAssignStatement(pascalParser::AssignStatementContext *ctx) = 0;
  virtual void exitAssignStatement(pascalParser::AssignStatementContext *ctx) = 0;

  virtual void enterCompoundStatement(pascalParser::CompoundStatementContext *ctx) = 0;
  virtual void exitCompoundStatement(pascalParser::CompoundStatementContext *ctx) = 0;

  virtual void enterProcedureCallStatement(pascalParser::ProcedureCallStatementContext *ctx) = 0;
  virtual void exitProcedureCallStatement(pascalParser::ProcedureCallStatementContext *ctx) = 0;

  virtual void enterIfStatement(pascalParser::IfStatementContext *ctx) = 0;
  virtual void exitIfStatement(pascalParser::IfStatementContext *ctx) = 0;

  virtual void enterWhileStatement(pascalParser::WhileStatementContext *ctx) = 0;
  virtual void exitWhileStatement(pascalParser::WhileStatementContext *ctx) = 0;

  virtual void enterForStatement(pascalParser::ForStatementContext *ctx) = 0;
  virtual void exitForStatement(pascalParser::ForStatementContext *ctx) = 0;

  virtual void enterListExpression(pascalParser::ListExpressionContext *ctx) = 0;
  virtual void exitListExpression(pascalParser::ListExpressionContext *ctx) = 0;

  virtual void enterExpression(pascalParser::ExpressionContext *ctx) = 0;
  virtual void exitExpression(pascalParser::ExpressionContext *ctx) = 0;

  virtual void enterPreExpression(pascalParser::PreExpressionContext *ctx) = 0;
  virtual void exitPreExpression(pascalParser::PreExpressionContext *ctx) = 0;

  virtual void enterTerm(pascalParser::TermContext *ctx) = 0;
  virtual void exitTerm(pascalParser::TermContext *ctx) = 0;

  virtual void enterFactor(pascalParser::FactorContext *ctx) = 0;
  virtual void exitFactor(pascalParser::FactorContext *ctx) = 0;


};

