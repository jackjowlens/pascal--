#include "antlr4-runtime.h"
#include "generated/pascalBaseVisitor.h"
#include "generated/pascalLexer.h"
#include "generated/pascalParser.h"
#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <variant>
#include <vector>

using namespace std;
using namespace antlrcpp;

class Interprier : public pascalBaseVisitor {
public:
private:
  map<string, variant<int, double, string, bool>> memory;
  bool isTrue(const Any &val) {
    if (val.type() == typeid(int))
      return any_cast<int>(val) != 0;
    if (val.type() == typeid(double))
      return any_cast<double>(val) != 0.0;
    if (val.type() == typeid(bool))
      return any_cast<bool>(val);
    throw runtime_error("Condition must be numeric");
  }

public:
  Any visitFactor(pascalParser::FactorContext *ctx) override {
    if (ctx->INT()) {
      return stoi(ctx->INT()->getText());
    }
    if (ctx->FLOAT()) {
      return stod(ctx->FLOAT()->getText());
    }
    if (ctx->STRING()) {
      string raw = ctx->STRING()->getText();
      return raw.substr(1, raw.size() - 2);
    }
    if (ctx->ID()) {
      string name = ctx->ID()->getText();
      if (memory.find(name) == memory.end())
        throw runtime_error("Undefined variable: " + name);
      auto &val = memory[name];
      if (holds_alternative<int>(val))
        return get<int>(val);
      if (holds_alternative<double>(val))
        return get<double>(val);
      if (holds_alternative<string>(val))
        return get<string>(val);
      if (holds_alternative<bool>(val))
        return get<bool>(val);
      throw runtime_error("Unknown variant type for variable: " + name);
    }
    if (ctx->expression()) {
      return visit(ctx->expression());
    }

    if (ctx->TRUE())
      return true;
    if (ctx->FALSE())
      return false;

    throw runtime_error("Error idk todo");
  }

  Any visitTerm(pascalParser::TermContext *ctx) override {
    auto res = visit(ctx->factor(0));
    for (int i = 1; i < ctx->factor().size(); i++) {
      string op = ctx->multop(i - 1)->getText();
      auto rhs = visit(ctx->factor(i));

      if (res.type() == typeid(int) && rhs.type() == typeid(int)) {
        int left = any_cast<int>(res);
        int right = any_cast<int>(rhs);
        if (op == "*")
          res = left * right;
        else if (op == "/")
          res = left / right;
        else if (op == "div")
          res = left / right;
        else if (op == "mod")
          res = left % right;
        else if (op == "and")
          res = (left && right) ? 1 : 0;
        else
          throw runtime_error("Unknown integer multop: " + op);
      } else if (res.type() == typeid(double) && rhs.type() == typeid(double)) {
        double left = any_cast<double>(res);
        double right = any_cast<double>(rhs);
        if (op == "*")
          res = left * right;
        else if (op == "/")
          res = left / right;
        else
          throw runtime_error("Invalid operation for real numbers: " + op);
      } else {
        double left, right;
        bool leftDouble = false, rightDouble = false;

        if (res.type() == typeid(int)) {
          left = any_cast<int>(res);
        } else if (res.type() == typeid(double)) {
          left = any_cast<double>(res);
          leftDouble = true;
        } else
          throw runtime_error("Left operand must be numeric");

        if (rhs.type() == typeid(int)) {
          right = any_cast<int>(rhs);
        } else if (rhs.type() == typeid(double)) {
          right = any_cast<double>(rhs);
          rightDouble = true;
        } else
          throw runtime_error("Right operand must be numeric");

        if (op == "div" || op == "mod" || op == "and") {
          throw runtime_error("div/mod/and require both integer operands");
        }
        if (op == "*")
          res = left * right;
        else if (op == "/")
          res = left / right;
        else
          throw runtime_error("Unknown numeric multop: " + op);
      }
    }
    return res;
  }
  Any visitPreExpression(pascalParser::PreExpressionContext *ctx) override {
    auto res = visit(ctx->term(0));
    for (size_t i = 1; i < ctx->term().size(); ++i) {
      auto rel = visit(ctx->term(i));
      string op = ctx->addop(i - 1)->getText();
      if ((res.type() == typeid(int) || res.type() == typeid(double)) &&
          (rel.type() == typeid(int) || rel.type() == typeid(double))) {
        if (res.type() == typeid(int) && rel.type() == typeid(int)) {
          int left = std::any_cast<int>(res);
          int right = std::any_cast<int>(rel);
          if (op == "+")
            res = left + right;
          else if (op == "-")
            res = left - right;
          else if (op == "or")
            res = (left || right) ? 1 : 0;
        } else {
          double left, right;
          if (res.type() == typeid(int))
            left = std::any_cast<int>(res);
          else
            left = std::any_cast<double>(res);
          if (rel.type() == typeid(int))
            right = std::any_cast<int>(rel);
          else
            right = std::any_cast<double>(rel);

          if (op == "+")
            res = left + right;
          else if (op == "-")
            res = left - right;
          else if (op == "or")
            throw runtime_error("'or' is not defined for real numbers");
        }
      } else if (res.type() == typeid(string) && rel.type() == typeid(string)) {
        string left = std::any_cast<string>(res);
        string right = std::any_cast<string>(rel);
        if (op == "+")
          res = left + right;
        else
          throw runtime_error("Strings only support '+'");
      } else {
        throw runtime_error("Type mismatch in addition/subtraction/or");
      }
    }
    return res;
  }

  Any visitExpression(pascalParser::ExpressionContext *ctx) override {
    auto res = visit(ctx->preExpression(0));
    for (size_t i = 1; i < ctx->preExpression().size(); ++i) {
      auto rhs = visit(ctx->preExpression(i));
      std::string op = ctx->relop(i - 1)->getText();

      if (res.type() == typeid(int) && rhs.type() == typeid(int)) {
        int left = any_cast<int>(res);
        int right = any_cast<int>(rhs);
        if (op == "=")
          res = (left == right) ? 1 : 0;
        else if (op == "<>")
          res = (left != right) ? 1 : 0;
        else if (op == "<")
          res = (left < right) ? 1 : 0;
        else if (op == ">")
          res = (left > right) ? 1 : 0;
        else if (op == "<=")
          res = (left <= right) ? 1 : 0;
        else if (op == ">=")
          res = (left >= right) ? 1 : 0;
        else
          throw runtime_error("Unknown relational operator: " + op);
      }

      else if ((res.type() == typeid(double) || res.type() == typeid(int)) &&
               (rhs.type() == typeid(double) || rhs.type() == typeid(int))) {
        double left = (res.type() == typeid(int)) ? any_cast<int>(res)
                                                  : any_cast<double>(res);
        double right = (rhs.type() == typeid(int)) ? any_cast<int>(rhs)
                                                   : any_cast<double>(rhs);
        if (op == "=")
          res = (left == right) ? 1 : 0;
        else if (op == "<>")
          res = (left != right) ? 1 : 0;
        else if (op == "<")
          res = (left < right) ? 1 : 0;
        else if (op == ">")
          res = (left > right) ? 1 : 0;
        else if (op == "<=")
          res = (left <= right) ? 1 : 0;
        else if (op == ">=")
          res = (left >= right) ? 1 : 0;
        else
          throw runtime_error("Unknown relational operator: " + op);
      }

      else if (res.type() == typeid(string) && rhs.type() == typeid(string)) {
        string left = any_cast<string>(res);
        string right = any_cast<string>(rhs);
        if (op == "=")
          res = (left == right) ? 1 : 0;
        else if (op == "<>")
          res = (left != right) ? 1 : 0;
        else
          throw runtime_error("Strings only support '=' and '<>'");
      } else {
        throw runtime_error("Type mismatch in comparison");
      }
    }
    return res;
  }

  Any visitAssignStatement(pascalParser::AssignStatementContext *ctx) override {
    string name = ctx->ID()->getText();
    auto value = visit(ctx->expression());

    if (value.type() == typeid(int)) {
      memory[name] = any_cast<int>(value);
    }
    if (value.type() == typeid(double)) {
      memory[name] = any_cast<double>(value);
    }
    if (value.type() == typeid(string)) {
      memory[name] = any_cast<string>(value);
    }
    if (value.type() == typeid(bool)) {
      memory[name] = any_cast<bool>(value);
    }

    return {};
  }

  Any visitIfStatement(pascalParser::IfStatementContext *ctx) override {
    auto cond = visit(ctx->expression());
    if (isTrue(cond)) {
      visit(ctx->statement(0));
    } else if (ctx->statement().size() > 1) {
      visit(ctx->statement(1));
    }
    return {};
  }

  Any visitProcedureCallStatement(
      pascalParser::ProcedureCallStatementContext *ctx) override {
    if (ctx->WRITE() || ctx->WRITELN()) {
      if (ctx->WRITELN()) {
        cout << endl;
      }
      if (ctx->listExpression()) {
        for (auto exprCtx : ctx->listExpression()->expression()) {
          auto val = visit(exprCtx);
          if (val.type() == typeid(int)) {
            cout << any_cast<int>(val);
          } else if (val.type() == typeid(double)) {
            cout << any_cast<double>(val);
          } else if (val.type() == typeid(string)) {
            cout << any_cast<string>(val);
          } else if (val.type() == typeid(bool)) {
            cout << (any_cast<bool>(val) ? "true" : "false");
          }
        }
      }
      
    } else if (ctx->READ() || ctx->READLN()) {
      for (auto idCtx : ctx->ID()) {
        string name = idCtx->getText();
        string input;
        cin >> input;
        try {
          size_t pos;
          int intVal = stoi(input, &pos);
          if (pos == input.size()) {
            memory[name] = intVal;
            continue;
          }
          double dblVal = stod(input, &pos);
          if (pos == input.size()) {
            memory[name] = dblVal;
            continue;
          }
        } catch (...) {
        }
        memory[name] = input;
      }
      if (ctx->READLN()) {
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
      }
    }
    return {};
  }

  Any visitWhileStatement(pascalParser::WhileStatementContext *ctx) override {
    while (isTrue(visit(ctx->expression()))) {
      visit(ctx->statement());
    }
    return {};
  }

  Any visitForStatement(pascalParser::ForStatementContext *ctx) override {
    throw runtime_error("FOR loop not implemented yet");
  }
};

int main(int argc, const char *argv[]) {
  if (argc < 2) {
    std::cerr << "Usage: " << argv[0] << " <source.pas>" << std::endl;
    return 1;
  }
  std::ifstream stream(argv[1]);
  antlr4::ANTLRInputStream input(stream);
  pascalLexer lexer(&input);
  antlr4::CommonTokenStream tokens(&lexer);
  pascalParser parser(&tokens);
  auto tree = parser.program();
  Interprier visitor;
  visitor.visit(tree);
  return 0;
}