// Generated from pascal.g4 by ANTLR 4.13.2
import org.antlr.v4.runtime.tree.ParseTreeListener;

/**
 * This interface defines a complete listener for a parse tree produced by
 * {@link pascalParser}.
 */
public interface pascalListener extends ParseTreeListener {
	/**
	 * Enter a parse tree produced by {@link pascalParser#addop}.
	 * @param ctx the parse tree
	 */
	void enterAddop(pascalParser.AddopContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#addop}.
	 * @param ctx the parse tree
	 */
	void exitAddop(pascalParser.AddopContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#multop}.
	 * @param ctx the parse tree
	 */
	void enterMultop(pascalParser.MultopContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#multop}.
	 * @param ctx the parse tree
	 */
	void exitMultop(pascalParser.MultopContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#relop}.
	 * @param ctx the parse tree
	 */
	void enterRelop(pascalParser.RelopContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#relop}.
	 * @param ctx the parse tree
	 */
	void exitRelop(pascalParser.RelopContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#type}.
	 * @param ctx the parse tree
	 */
	void enterType(pascalParser.TypeContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#type}.
	 * @param ctx the parse tree
	 */
	void exitType(pascalParser.TypeContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#program}.
	 * @param ctx the parse tree
	 */
	void enterProgram(pascalParser.ProgramContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#program}.
	 * @param ctx the parse tree
	 */
	void exitProgram(pascalParser.ProgramContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#block}.
	 * @param ctx the parse tree
	 */
	void enterBlock(pascalParser.BlockContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#block}.
	 * @param ctx the parse tree
	 */
	void exitBlock(pascalParser.BlockContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#declaration}.
	 * @param ctx the parse tree
	 */
	void enterDeclaration(pascalParser.DeclarationContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#declaration}.
	 * @param ctx the parse tree
	 */
	void exitDeclaration(pascalParser.DeclarationContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#varDeclaration}.
	 * @param ctx the parse tree
	 */
	void enterVarDeclaration(pascalParser.VarDeclarationContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#varDeclaration}.
	 * @param ctx the parse tree
	 */
	void exitVarDeclaration(pascalParser.VarDeclarationContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#varDec}.
	 * @param ctx the parse tree
	 */
	void enterVarDec(pascalParser.VarDecContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#varDec}.
	 * @param ctx the parse tree
	 */
	void exitVarDec(pascalParser.VarDecContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#idList}.
	 * @param ctx the parse tree
	 */
	void enterIdList(pascalParser.IdListContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#idList}.
	 * @param ctx the parse tree
	 */
	void exitIdList(pascalParser.IdListContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#bodyStatement}.
	 * @param ctx the parse tree
	 */
	void enterBodyStatement(pascalParser.BodyStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#bodyStatement}.
	 * @param ctx the parse tree
	 */
	void exitBodyStatement(pascalParser.BodyStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#listStatement}.
	 * @param ctx the parse tree
	 */
	void enterListStatement(pascalParser.ListStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#listStatement}.
	 * @param ctx the parse tree
	 */
	void exitListStatement(pascalParser.ListStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#statement}.
	 * @param ctx the parse tree
	 */
	void enterStatement(pascalParser.StatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#statement}.
	 * @param ctx the parse tree
	 */
	void exitStatement(pascalParser.StatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#assignStatement}.
	 * @param ctx the parse tree
	 */
	void enterAssignStatement(pascalParser.AssignStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#assignStatement}.
	 * @param ctx the parse tree
	 */
	void exitAssignStatement(pascalParser.AssignStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#compoundStatement}.
	 * @param ctx the parse tree
	 */
	void enterCompoundStatement(pascalParser.CompoundStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#compoundStatement}.
	 * @param ctx the parse tree
	 */
	void exitCompoundStatement(pascalParser.CompoundStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#procedureCallStatement}.
	 * @param ctx the parse tree
	 */
	void enterProcedureCallStatement(pascalParser.ProcedureCallStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#procedureCallStatement}.
	 * @param ctx the parse tree
	 */
	void exitProcedureCallStatement(pascalParser.ProcedureCallStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#ifStatement}.
	 * @param ctx the parse tree
	 */
	void enterIfStatement(pascalParser.IfStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#ifStatement}.
	 * @param ctx the parse tree
	 */
	void exitIfStatement(pascalParser.IfStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#whileStatement}.
	 * @param ctx the parse tree
	 */
	void enterWhileStatement(pascalParser.WhileStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#whileStatement}.
	 * @param ctx the parse tree
	 */
	void exitWhileStatement(pascalParser.WhileStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#forStatement}.
	 * @param ctx the parse tree
	 */
	void enterForStatement(pascalParser.ForStatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#forStatement}.
	 * @param ctx the parse tree
	 */
	void exitForStatement(pascalParser.ForStatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#listExpression}.
	 * @param ctx the parse tree
	 */
	void enterListExpression(pascalParser.ListExpressionContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#listExpression}.
	 * @param ctx the parse tree
	 */
	void exitListExpression(pascalParser.ListExpressionContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#expression}.
	 * @param ctx the parse tree
	 */
	void enterExpression(pascalParser.ExpressionContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#expression}.
	 * @param ctx the parse tree
	 */
	void exitExpression(pascalParser.ExpressionContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#preExpression}.
	 * @param ctx the parse tree
	 */
	void enterPreExpression(pascalParser.PreExpressionContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#preExpression}.
	 * @param ctx the parse tree
	 */
	void exitPreExpression(pascalParser.PreExpressionContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#term}.
	 * @param ctx the parse tree
	 */
	void enterTerm(pascalParser.TermContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#term}.
	 * @param ctx the parse tree
	 */
	void exitTerm(pascalParser.TermContext ctx);
	/**
	 * Enter a parse tree produced by {@link pascalParser#factor}.
	 * @param ctx the parse tree
	 */
	void enterFactor(pascalParser.FactorContext ctx);
	/**
	 * Exit a parse tree produced by {@link pascalParser#factor}.
	 * @param ctx the parse tree
	 */
	void exitFactor(pascalParser.FactorContext ctx);
}