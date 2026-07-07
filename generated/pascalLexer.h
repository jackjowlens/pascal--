
// Generated from pascal.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  pascalLexer : public antlr4::Lexer {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, PROGRAM = 5, VAR = 6, BEGIN = 7, 
    END = 8, IF = 9, THEN = 10, ELSE = 11, OR = 12, AND = 13, NOT = 14, 
    READ = 15, READLN = 16, WRITE = 17, WRITELN = 18, WHILE = 19, DO = 20, 
    FOR = 21, TO = 22, DOWNTO = 23, INTEGER_TYPE = 24, BOOL_TYPE = 25, FLOAT_TYPE = 26, 
    CHAR_TYPE = 27, STRING_TYPE = 28, ASSIGN = 29, EQUALS = 30, NOT_EQ = 31, 
    LESS = 32, GREATER = 33, LESS_OR_EQ = 34, GREATER_OR_EQ = 35, PLUS = 36, 
    MINUS = 37, MULT = 38, DIVIDE = 39, LBRACKET = 40, RBRACKET = 41, TRUE = 42, 
    FALSE = 43, INT = 44, FLOAT = 45, ID = 46, WS = 47, COMMENT = 48, STRING = 49
  };

  explicit pascalLexer(antlr4::CharStream *input);

  ~pascalLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

