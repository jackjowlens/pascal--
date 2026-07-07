
// Generated from pascal.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "pascalListener.h"


/**
 * This class provides an empty implementation of pascalListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  pascalBaseListener : public pascalListener {
public:

  virtual void enterAddop(pascalParser::AddopContext * /*ctx*/) override { }
  virtual void exitAddop(pascalParser::AddopContext * /*ctx*/) override { }

  virtual void enterMultop(pascalParser::MultopContext * /*ctx*/) override { }
  virtual void exitMultop(pascalParser::MultopContext * /*ctx*/) override { }

  virtual void enterRelop(pascalParser::RelopContext * /*ctx*/) override { }
  virtual void exitRelop(pascalParser::RelopContext * /*ctx*/) override { }

  virtual void enterType(pascalParser::TypeContext * /*ctx*/) override { }
  virtual void exitType(pascalParser::TypeContext * /*ctx*/) override { }

  virtual void enterProgram(pascalParser::ProgramContext * /*ctx*/) override { }
  virtual void exitProgram(pascalParser::ProgramContext * /*ctx*/) override { }

  virtual void enterBlock(pascalParser::BlockContext * /*ctx*/) override { }
  virtual void exitBlock(pascalParser::BlockContext * /*ctx*/) override { }

  virtual void enterDeclaration(pascalParser::DeclarationContext * /*ctx*/) override { }
  virtual void exitDeclaration(pascalParser::DeclarationContext * /*ctx*/) override { }

  virtual void enterVarDeclaration(pascalParser::VarDeclarationContext * /*ctx*/) override { }
  virtual void exitVarDeclaration(pascalParser::VarDeclarationContext * /*ctx*/) override { }

  virtual void enterVarDec(pascalParser::VarDecContext * /*ctx*/) override { }
  virtual void exitVarDec(pascalParser::VarDecContext * /*ctx*/) override { }

  virtual void enterIdList(pascalParser::IdListContext * /*ctx*/) override { }
  virtual void exitIdList(pascalParser::IdListContext * /*ctx*/) override { }

  virtual void enterBodyStatement(pascalParser::BodyStatementContext * /*ctx*/) override { }
  virtual void exitBodyStatement(pascalParser::BodyStatementContext * /*ctx*/) override { }

  virtual void enterListStatement(pascalParser::ListStatementContext * /*ctx*/) override { }
  virtual void exitListStatement(pascalParser::ListStatementContext * /*ctx*/) override { }

  virtual void enterStatement(pascalParser::StatementContext * /*ctx*/) override { }
  virtual void exitStatement(pascalParser::StatementContext * /*ctx*/) override { }

  virtual void enterAssignStatement(pascalParser::AssignStatementContext * /*ctx*/) override { }
  virtual void exitAssignStatement(pascalParser::AssignStatementContext * /*ctx*/) override { }

  virtual void enterCompoundStatement(pascalParser::CompoundStatementContext * /*ctx*/) override { }
  virtual void exitCompoundStatement(pascalParser::CompoundStatementContext * /*ctx*/) override { }

  virtual void enterProcedureCallStatement(pascalParser::ProcedureCallStatementContext * /*ctx*/) override { }
  virtual void exitProcedureCallStatement(pascalParser::ProcedureCallStatementContext * /*ctx*/) override { }

  virtual void enterIfStatement(pascalParser::IfStatementContext * /*ctx*/) override { }
  virtual void exitIfStatement(pascalParser::IfStatementContext * /*ctx*/) override { }

  virtual void enterWhileStatement(pascalParser::WhileStatementContext * /*ctx*/) override { }
  virtual void exitWhileStatement(pascalParser::WhileStatementContext * /*ctx*/) override { }

  virtual void enterForStatement(pascalParser::ForStatementContext * /*ctx*/) override { }
  virtual void exitForStatement(pascalParser::ForStatementContext * /*ctx*/) override { }

  virtual void enterListExpression(pascalParser::ListExpressionContext * /*ctx*/) override { }
  virtual void exitListExpression(pascalParser::ListExpressionContext * /*ctx*/) override { }

  virtual void enterExpression(pascalParser::ExpressionContext * /*ctx*/) override { }
  virtual void exitExpression(pascalParser::ExpressionContext * /*ctx*/) override { }

  virtual void enterPreExpression(pascalParser::PreExpressionContext * /*ctx*/) override { }
  virtual void exitPreExpression(pascalParser::PreExpressionContext * /*ctx*/) override { }

  virtual void enterTerm(pascalParser::TermContext * /*ctx*/) override { }
  virtual void exitTerm(pascalParser::TermContext * /*ctx*/) override { }

  virtual void enterFactor(pascalParser::FactorContext * /*ctx*/) override { }
  virtual void exitFactor(pascalParser::FactorContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

