
// Generated from pascal.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "pascalVisitor.h"


/**
 * This class provides an empty implementation of pascalVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  pascalBaseVisitor : public pascalVisitor {
public:

  virtual std::any visitAddop(pascalParser::AddopContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMultop(pascalParser::MultopContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRelop(pascalParser::RelopContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitType(pascalParser::TypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProgram(pascalParser::ProgramContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlock(pascalParser::BlockContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclaration(pascalParser::DeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVarDeclaration(pascalParser::VarDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVarDec(pascalParser::VarDecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIdList(pascalParser::IdListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBodyStatement(pascalParser::BodyStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitListStatement(pascalParser::ListStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatement(pascalParser::StatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAssignStatement(pascalParser::AssignStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCompoundStatement(pascalParser::CompoundStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProcedureCallStatement(pascalParser::ProcedureCallStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIfStatement(pascalParser::IfStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhileStatement(pascalParser::WhileStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitForStatement(pascalParser::ForStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitListExpression(pascalParser::ListExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpression(pascalParser::ExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPreExpression(pascalParser::PreExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTerm(pascalParser::TermContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactor(pascalParser::FactorContext *ctx) override {
    return visitChildren(ctx);
  }


};

