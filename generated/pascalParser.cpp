
// Generated from pascal.g4 by ANTLR 4.13.2


#include "pascalListener.h"
#include "pascalVisitor.h"

#include "pascalParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct PascalParserStaticData final {
  PascalParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PascalParserStaticData(const PascalParserStaticData&) = delete;
  PascalParserStaticData(PascalParserStaticData&&) = delete;
  PascalParserStaticData& operator=(const PascalParserStaticData&) = delete;
  PascalParserStaticData& operator=(PascalParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag pascalParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PascalParserStaticData> pascalParserStaticData = nullptr;

void pascalParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (pascalParserStaticData != nullptr) {
    return;
  }
#else
  assert(pascalParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PascalParserStaticData>(
    std::vector<std::string>{
      "addop", "multop", "relop", "type", "program", "block", "declaration", 
      "varDeclaration", "varDec", "idList", "bodyStatement", "listStatement", 
      "statement", "assignStatement", "compoundStatement", "procedureCallStatement", 
      "ifStatement", "whileStatement", "forStatement", "listExpression", 
      "expression", "preExpression", "term", "factor"
    },
    std::vector<std::string>{
      "", "';'", "'.'", "':'", "','", "'program'", "'var'", "'begin'", "'end'", 
      "'if'", "'then'", "'else'", "'or'", "'and'", "'not'", "'read'", "'readln'", 
      "'write'", "'writeln'", "'while'", "'do'", "'for'", "'to'", "'downto'", 
      "'integer'", "'bool'", "'float'", "'char'", "'string'", "':='", "'='", 
      "'<>'", "'<'", "'>'", "'<='", "'>='", "'+'", "'-'", "'*'", "'/'", 
      "'('", "')'", "'true'", "'false'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "PROGRAM", "VAR", "BEGIN", "END", "IF", "THEN", 
      "ELSE", "OR", "AND", "NOT", "READ", "READLN", "WRITE", "WRITELN", 
      "WHILE", "DO", "FOR", "TO", "DOWNTO", "INTEGER_TYPE", "BOOL_TYPE", 
      "FLOAT_TYPE", "CHAR_TYPE", "STRING_TYPE", "ASSIGN", "EQUALS", "NOT_EQ", 
      "LESS", "GREATER", "LESS_OR_EQ", "GREATER_OR_EQ", "PLUS", "MINUS", 
      "MULT", "DIVIDE", "LBRACKET", "RBRACKET", "TRUE", "FALSE", "INT", 
      "FLOAT", "ID", "WS", "COMMENT", "STRING"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,49,218,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,1,0,1,0,1,1,1,1,1,2,1,2,1,3,1,3,1,4,1,4,1,4,1,
  	4,1,4,1,4,1,5,1,5,1,5,1,6,1,6,1,7,1,7,1,7,1,7,5,7,72,8,7,10,7,12,7,75,
  	9,7,1,7,1,7,1,8,1,8,1,8,1,8,1,9,1,9,1,9,5,9,86,8,9,10,9,12,9,89,9,9,1,
  	10,1,10,3,10,93,8,10,1,10,1,10,1,11,1,11,1,11,5,11,100,8,11,10,11,12,
  	11,103,9,11,1,11,3,11,106,8,11,1,12,1,12,1,12,1,12,1,12,1,12,3,12,114,
  	8,12,1,13,1,13,1,13,1,13,1,14,1,14,3,14,122,8,14,1,14,1,14,1,15,1,15,
  	1,15,3,15,129,8,15,1,15,3,15,132,8,15,1,15,1,15,1,15,1,15,1,15,5,15,139,
  	8,15,10,15,12,15,142,9,15,1,15,3,15,145,8,15,1,16,1,16,1,16,1,16,1,16,
  	1,16,3,16,153,8,16,1,17,1,17,1,17,1,17,1,17,1,18,1,18,1,18,1,18,1,18,
  	1,18,1,18,1,18,1,18,1,19,1,19,1,19,5,19,172,8,19,10,19,12,19,175,9,19,
  	1,20,1,20,1,20,1,20,5,20,181,8,20,10,20,12,20,184,9,20,1,21,1,21,1,21,
  	1,21,5,21,190,8,21,10,21,12,21,193,9,21,1,22,1,22,1,22,1,22,5,22,199,
  	8,22,10,22,12,22,202,9,22,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,
  	1,23,1,23,1,23,3,23,216,8,23,1,23,0,0,24,0,2,4,6,8,10,12,14,16,18,20,
  	22,24,26,28,30,32,34,36,38,40,42,44,46,0,7,2,0,12,12,36,37,2,0,13,13,
  	38,39,1,0,30,35,1,0,24,28,1,0,17,18,1,0,15,16,1,0,22,23,220,0,48,1,0,
  	0,0,2,50,1,0,0,0,4,52,1,0,0,0,6,54,1,0,0,0,8,56,1,0,0,0,10,62,1,0,0,0,
  	12,65,1,0,0,0,14,67,1,0,0,0,16,78,1,0,0,0,18,82,1,0,0,0,20,90,1,0,0,0,
  	22,96,1,0,0,0,24,113,1,0,0,0,26,115,1,0,0,0,28,119,1,0,0,0,30,144,1,0,
  	0,0,32,146,1,0,0,0,34,154,1,0,0,0,36,159,1,0,0,0,38,168,1,0,0,0,40,176,
  	1,0,0,0,42,185,1,0,0,0,44,194,1,0,0,0,46,215,1,0,0,0,48,49,7,0,0,0,49,
  	1,1,0,0,0,50,51,7,1,0,0,51,3,1,0,0,0,52,53,7,2,0,0,53,5,1,0,0,0,54,55,
  	7,3,0,0,55,7,1,0,0,0,56,57,5,5,0,0,57,58,5,46,0,0,58,59,5,1,0,0,59,60,
  	3,10,5,0,60,61,5,2,0,0,61,9,1,0,0,0,62,63,3,12,6,0,63,64,3,20,10,0,64,
  	11,1,0,0,0,65,66,3,14,7,0,66,13,1,0,0,0,67,68,5,6,0,0,68,73,3,16,8,0,
  	69,70,5,1,0,0,70,72,3,16,8,0,71,69,1,0,0,0,72,75,1,0,0,0,73,71,1,0,0,
  	0,73,74,1,0,0,0,74,76,1,0,0,0,75,73,1,0,0,0,76,77,5,1,0,0,77,15,1,0,0,
  	0,78,79,3,18,9,0,79,80,5,3,0,0,80,81,3,6,3,0,81,17,1,0,0,0,82,87,5,46,
  	0,0,83,84,5,4,0,0,84,86,5,46,0,0,85,83,1,0,0,0,86,89,1,0,0,0,87,85,1,
  	0,0,0,87,88,1,0,0,0,88,19,1,0,0,0,89,87,1,0,0,0,90,92,5,7,0,0,91,93,3,
  	22,11,0,92,91,1,0,0,0,92,93,1,0,0,0,93,94,1,0,0,0,94,95,5,8,0,0,95,21,
  	1,0,0,0,96,101,3,24,12,0,97,98,5,1,0,0,98,100,3,24,12,0,99,97,1,0,0,0,
  	100,103,1,0,0,0,101,99,1,0,0,0,101,102,1,0,0,0,102,105,1,0,0,0,103,101,
  	1,0,0,0,104,106,5,1,0,0,105,104,1,0,0,0,105,106,1,0,0,0,106,23,1,0,0,
  	0,107,114,3,26,13,0,108,114,3,28,14,0,109,114,3,30,15,0,110,114,3,32,
  	16,0,111,114,3,34,17,0,112,114,3,36,18,0,113,107,1,0,0,0,113,108,1,0,
  	0,0,113,109,1,0,0,0,113,110,1,0,0,0,113,111,1,0,0,0,113,112,1,0,0,0,114,
  	25,1,0,0,0,115,116,5,46,0,0,116,117,5,29,0,0,117,118,3,40,20,0,118,27,
  	1,0,0,0,119,121,5,7,0,0,120,122,3,22,11,0,121,120,1,0,0,0,121,122,1,0,
  	0,0,122,123,1,0,0,0,123,124,5,8,0,0,124,29,1,0,0,0,125,131,7,4,0,0,126,
  	128,5,40,0,0,127,129,3,38,19,0,128,127,1,0,0,0,128,129,1,0,0,0,129,130,
  	1,0,0,0,130,132,5,41,0,0,131,126,1,0,0,0,131,132,1,0,0,0,132,145,1,0,
  	0,0,133,134,7,5,0,0,134,135,5,40,0,0,135,140,5,46,0,0,136,137,5,4,0,0,
  	137,139,5,46,0,0,138,136,1,0,0,0,139,142,1,0,0,0,140,138,1,0,0,0,140,
  	141,1,0,0,0,141,143,1,0,0,0,142,140,1,0,0,0,143,145,5,41,0,0,144,125,
  	1,0,0,0,144,133,1,0,0,0,145,31,1,0,0,0,146,147,5,9,0,0,147,148,3,40,20,
  	0,148,149,5,10,0,0,149,152,3,24,12,0,150,151,5,11,0,0,151,153,3,24,12,
  	0,152,150,1,0,0,0,152,153,1,0,0,0,153,33,1,0,0,0,154,155,5,19,0,0,155,
  	156,3,40,20,0,156,157,5,20,0,0,157,158,3,24,12,0,158,35,1,0,0,0,159,160,
  	5,21,0,0,160,161,5,46,0,0,161,162,5,29,0,0,162,163,3,42,21,0,163,164,
  	7,6,0,0,164,165,3,42,21,0,165,166,5,20,0,0,166,167,3,24,12,0,167,37,1,
  	0,0,0,168,173,3,40,20,0,169,170,5,4,0,0,170,172,3,40,20,0,171,169,1,0,
  	0,0,172,175,1,0,0,0,173,171,1,0,0,0,173,174,1,0,0,0,174,39,1,0,0,0,175,
  	173,1,0,0,0,176,182,3,42,21,0,177,178,3,4,2,0,178,179,3,42,21,0,179,181,
  	1,0,0,0,180,177,1,0,0,0,181,184,1,0,0,0,182,180,1,0,0,0,182,183,1,0,0,
  	0,183,41,1,0,0,0,184,182,1,0,0,0,185,191,3,44,22,0,186,187,3,0,0,0,187,
  	188,3,44,22,0,188,190,1,0,0,0,189,186,1,0,0,0,190,193,1,0,0,0,191,189,
  	1,0,0,0,191,192,1,0,0,0,192,43,1,0,0,0,193,191,1,0,0,0,194,200,3,46,23,
  	0,195,196,3,2,1,0,196,197,3,46,23,0,197,199,1,0,0,0,198,195,1,0,0,0,199,
  	202,1,0,0,0,200,198,1,0,0,0,200,201,1,0,0,0,201,45,1,0,0,0,202,200,1,
  	0,0,0,203,216,5,46,0,0,204,216,5,45,0,0,205,216,5,44,0,0,206,216,5,49,
  	0,0,207,216,5,42,0,0,208,216,5,43,0,0,209,210,5,40,0,0,210,211,3,40,20,
  	0,211,212,5,41,0,0,212,216,1,0,0,0,213,214,5,14,0,0,214,216,3,46,23,0,
  	215,203,1,0,0,0,215,204,1,0,0,0,215,205,1,0,0,0,215,206,1,0,0,0,215,207,
  	1,0,0,0,215,208,1,0,0,0,215,209,1,0,0,0,215,213,1,0,0,0,216,47,1,0,0,
  	0,17,73,87,92,101,105,113,121,128,131,140,144,152,173,182,191,200,215
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  pascalParserStaticData = std::move(staticData);
}

}

pascalParser::pascalParser(TokenStream *input) : pascalParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

pascalParser::pascalParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  pascalParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *pascalParserStaticData->atn, pascalParserStaticData->decisionToDFA, pascalParserStaticData->sharedContextCache, options);
}

pascalParser::~pascalParser() {
  delete _interpreter;
}

const atn::ATN& pascalParser::getATN() const {
  return *pascalParserStaticData->atn;
}

std::string pascalParser::getGrammarFileName() const {
  return "pascal.g4";
}

const std::vector<std::string>& pascalParser::getRuleNames() const {
  return pascalParserStaticData->ruleNames;
}

const dfa::Vocabulary& pascalParser::getVocabulary() const {
  return pascalParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView pascalParser::getSerializedATN() const {
  return pascalParserStaticData->serializedATN;
}


//----------------- AddopContext ------------------------------------------------------------------

pascalParser::AddopContext::AddopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::AddopContext::PLUS() {
  return getToken(pascalParser::PLUS, 0);
}

tree::TerminalNode* pascalParser::AddopContext::MINUS() {
  return getToken(pascalParser::MINUS, 0);
}

tree::TerminalNode* pascalParser::AddopContext::OR() {
  return getToken(pascalParser::OR, 0);
}


size_t pascalParser::AddopContext::getRuleIndex() const {
  return pascalParser::RuleAddop;
}

void pascalParser::AddopContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAddop(this);
}

void pascalParser::AddopContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAddop(this);
}


std::any pascalParser::AddopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitAddop(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::AddopContext* pascalParser::addop() {
  AddopContext *_localctx = _tracker.createInstance<AddopContext>(_ctx, getState());
  enterRule(_localctx, 0, pascalParser::RuleAddop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(48);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 206158434304) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MultopContext ------------------------------------------------------------------

pascalParser::MultopContext::MultopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::MultopContext::MULT() {
  return getToken(pascalParser::MULT, 0);
}

tree::TerminalNode* pascalParser::MultopContext::DIVIDE() {
  return getToken(pascalParser::DIVIDE, 0);
}

tree::TerminalNode* pascalParser::MultopContext::AND() {
  return getToken(pascalParser::AND, 0);
}


size_t pascalParser::MultopContext::getRuleIndex() const {
  return pascalParser::RuleMultop;
}

void pascalParser::MultopContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMultop(this);
}

void pascalParser::MultopContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMultop(this);
}


std::any pascalParser::MultopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitMultop(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::MultopContext* pascalParser::multop() {
  MultopContext *_localctx = _tracker.createInstance<MultopContext>(_ctx, getState());
  enterRule(_localctx, 2, pascalParser::RuleMultop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(50);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 824633729024) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RelopContext ------------------------------------------------------------------

pascalParser::RelopContext::RelopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::RelopContext::EQUALS() {
  return getToken(pascalParser::EQUALS, 0);
}

tree::TerminalNode* pascalParser::RelopContext::NOT_EQ() {
  return getToken(pascalParser::NOT_EQ, 0);
}

tree::TerminalNode* pascalParser::RelopContext::LESS() {
  return getToken(pascalParser::LESS, 0);
}

tree::TerminalNode* pascalParser::RelopContext::LESS_OR_EQ() {
  return getToken(pascalParser::LESS_OR_EQ, 0);
}

tree::TerminalNode* pascalParser::RelopContext::GREATER() {
  return getToken(pascalParser::GREATER, 0);
}

tree::TerminalNode* pascalParser::RelopContext::GREATER_OR_EQ() {
  return getToken(pascalParser::GREATER_OR_EQ, 0);
}


size_t pascalParser::RelopContext::getRuleIndex() const {
  return pascalParser::RuleRelop;
}

void pascalParser::RelopContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRelop(this);
}

void pascalParser::RelopContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRelop(this);
}


std::any pascalParser::RelopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitRelop(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::RelopContext* pascalParser::relop() {
  RelopContext *_localctx = _tracker.createInstance<RelopContext>(_ctx, getState());
  enterRule(_localctx, 4, pascalParser::RuleRelop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(52);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 67645734912) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TypeContext ------------------------------------------------------------------

pascalParser::TypeContext::TypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::TypeContext::INTEGER_TYPE() {
  return getToken(pascalParser::INTEGER_TYPE, 0);
}

tree::TerminalNode* pascalParser::TypeContext::BOOL_TYPE() {
  return getToken(pascalParser::BOOL_TYPE, 0);
}

tree::TerminalNode* pascalParser::TypeContext::FLOAT_TYPE() {
  return getToken(pascalParser::FLOAT_TYPE, 0);
}

tree::TerminalNode* pascalParser::TypeContext::CHAR_TYPE() {
  return getToken(pascalParser::CHAR_TYPE, 0);
}

tree::TerminalNode* pascalParser::TypeContext::STRING_TYPE() {
  return getToken(pascalParser::STRING_TYPE, 0);
}


size_t pascalParser::TypeContext::getRuleIndex() const {
  return pascalParser::RuleType;
}

void pascalParser::TypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterType(this);
}

void pascalParser::TypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitType(this);
}


std::any pascalParser::TypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitType(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::TypeContext* pascalParser::type() {
  TypeContext *_localctx = _tracker.createInstance<TypeContext>(_ctx, getState());
  enterRule(_localctx, 6, pascalParser::RuleType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(54);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 520093696) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProgramContext ------------------------------------------------------------------

pascalParser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::ProgramContext::PROGRAM() {
  return getToken(pascalParser::PROGRAM, 0);
}

tree::TerminalNode* pascalParser::ProgramContext::ID() {
  return getToken(pascalParser::ID, 0);
}

pascalParser::BlockContext* pascalParser::ProgramContext::block() {
  return getRuleContext<pascalParser::BlockContext>(0);
}


size_t pascalParser::ProgramContext::getRuleIndex() const {
  return pascalParser::RuleProgram;
}

void pascalParser::ProgramContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProgram(this);
}

void pascalParser::ProgramContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProgram(this);
}


std::any pascalParser::ProgramContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitProgram(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ProgramContext* pascalParser::program() {
  ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, getState());
  enterRule(_localctx, 8, pascalParser::RuleProgram);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(56);
    match(pascalParser::PROGRAM);
    setState(57);
    match(pascalParser::ID);
    setState(58);
    match(pascalParser::T__0);
    setState(59);
    block();
    setState(60);
    match(pascalParser::T__1);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BlockContext ------------------------------------------------------------------

pascalParser::BlockContext::BlockContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

pascalParser::DeclarationContext* pascalParser::BlockContext::declaration() {
  return getRuleContext<pascalParser::DeclarationContext>(0);
}

pascalParser::BodyStatementContext* pascalParser::BlockContext::bodyStatement() {
  return getRuleContext<pascalParser::BodyStatementContext>(0);
}


size_t pascalParser::BlockContext::getRuleIndex() const {
  return pascalParser::RuleBlock;
}

void pascalParser::BlockContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBlock(this);
}

void pascalParser::BlockContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBlock(this);
}


std::any pascalParser::BlockContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitBlock(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::BlockContext* pascalParser::block() {
  BlockContext *_localctx = _tracker.createInstance<BlockContext>(_ctx, getState());
  enterRule(_localctx, 10, pascalParser::RuleBlock);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(62);
    declaration();
    setState(63);
    bodyStatement();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DeclarationContext ------------------------------------------------------------------

pascalParser::DeclarationContext::DeclarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

pascalParser::VarDeclarationContext* pascalParser::DeclarationContext::varDeclaration() {
  return getRuleContext<pascalParser::VarDeclarationContext>(0);
}


size_t pascalParser::DeclarationContext::getRuleIndex() const {
  return pascalParser::RuleDeclaration;
}

void pascalParser::DeclarationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDeclaration(this);
}

void pascalParser::DeclarationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDeclaration(this);
}


std::any pascalParser::DeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitDeclaration(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::DeclarationContext* pascalParser::declaration() {
  DeclarationContext *_localctx = _tracker.createInstance<DeclarationContext>(_ctx, getState());
  enterRule(_localctx, 12, pascalParser::RuleDeclaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(65);
    varDeclaration();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VarDeclarationContext ------------------------------------------------------------------

pascalParser::VarDeclarationContext::VarDeclarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::VarDeclarationContext::VAR() {
  return getToken(pascalParser::VAR, 0);
}

std::vector<pascalParser::VarDecContext *> pascalParser::VarDeclarationContext::varDec() {
  return getRuleContexts<pascalParser::VarDecContext>();
}

pascalParser::VarDecContext* pascalParser::VarDeclarationContext::varDec(size_t i) {
  return getRuleContext<pascalParser::VarDecContext>(i);
}


size_t pascalParser::VarDeclarationContext::getRuleIndex() const {
  return pascalParser::RuleVarDeclaration;
}

void pascalParser::VarDeclarationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVarDeclaration(this);
}

void pascalParser::VarDeclarationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVarDeclaration(this);
}


std::any pascalParser::VarDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitVarDeclaration(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::VarDeclarationContext* pascalParser::varDeclaration() {
  VarDeclarationContext *_localctx = _tracker.createInstance<VarDeclarationContext>(_ctx, getState());
  enterRule(_localctx, 14, pascalParser::RuleVarDeclaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(67);
    match(pascalParser::VAR);
    setState(68);
    varDec();
    setState(73);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(69);
        match(pascalParser::T__0);
        setState(70);
        varDec(); 
      }
      setState(75);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    }
    setState(76);
    match(pascalParser::T__0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VarDecContext ------------------------------------------------------------------

pascalParser::VarDecContext::VarDecContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

pascalParser::IdListContext* pascalParser::VarDecContext::idList() {
  return getRuleContext<pascalParser::IdListContext>(0);
}

pascalParser::TypeContext* pascalParser::VarDecContext::type() {
  return getRuleContext<pascalParser::TypeContext>(0);
}


size_t pascalParser::VarDecContext::getRuleIndex() const {
  return pascalParser::RuleVarDec;
}

void pascalParser::VarDecContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVarDec(this);
}

void pascalParser::VarDecContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVarDec(this);
}


std::any pascalParser::VarDecContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitVarDec(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::VarDecContext* pascalParser::varDec() {
  VarDecContext *_localctx = _tracker.createInstance<VarDecContext>(_ctx, getState());
  enterRule(_localctx, 16, pascalParser::RuleVarDec);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(78);
    idList();
    setState(79);
    match(pascalParser::T__2);
    setState(80);
    type();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdListContext ------------------------------------------------------------------

pascalParser::IdListContext::IdListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> pascalParser::IdListContext::ID() {
  return getTokens(pascalParser::ID);
}

tree::TerminalNode* pascalParser::IdListContext::ID(size_t i) {
  return getToken(pascalParser::ID, i);
}


size_t pascalParser::IdListContext::getRuleIndex() const {
  return pascalParser::RuleIdList;
}

void pascalParser::IdListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdList(this);
}

void pascalParser::IdListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdList(this);
}


std::any pascalParser::IdListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitIdList(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::IdListContext* pascalParser::idList() {
  IdListContext *_localctx = _tracker.createInstance<IdListContext>(_ctx, getState());
  enterRule(_localctx, 18, pascalParser::RuleIdList);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(82);
    match(pascalParser::ID);
    setState(87);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == pascalParser::T__3) {
      setState(83);
      match(pascalParser::T__3);
      setState(84);
      match(pascalParser::ID);
      setState(89);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BodyStatementContext ------------------------------------------------------------------

pascalParser::BodyStatementContext::BodyStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::BodyStatementContext::BEGIN() {
  return getToken(pascalParser::BEGIN, 0);
}

tree::TerminalNode* pascalParser::BodyStatementContext::END() {
  return getToken(pascalParser::END, 0);
}

pascalParser::ListStatementContext* pascalParser::BodyStatementContext::listStatement() {
  return getRuleContext<pascalParser::ListStatementContext>(0);
}


size_t pascalParser::BodyStatementContext::getRuleIndex() const {
  return pascalParser::RuleBodyStatement;
}

void pascalParser::BodyStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBodyStatement(this);
}

void pascalParser::BodyStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBodyStatement(this);
}


std::any pascalParser::BodyStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitBodyStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::BodyStatementContext* pascalParser::bodyStatement() {
  BodyStatementContext *_localctx = _tracker.createInstance<BodyStatementContext>(_ctx, getState());
  enterRule(_localctx, 20, pascalParser::RuleBodyStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(90);
    match(pascalParser::BEGIN);
    setState(92);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 70368747291264) != 0)) {
      setState(91);
      listStatement();
    }
    setState(94);
    match(pascalParser::END);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ListStatementContext ------------------------------------------------------------------

pascalParser::ListStatementContext::ListStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<pascalParser::StatementContext *> pascalParser::ListStatementContext::statement() {
  return getRuleContexts<pascalParser::StatementContext>();
}

pascalParser::StatementContext* pascalParser::ListStatementContext::statement(size_t i) {
  return getRuleContext<pascalParser::StatementContext>(i);
}


size_t pascalParser::ListStatementContext::getRuleIndex() const {
  return pascalParser::RuleListStatement;
}

void pascalParser::ListStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterListStatement(this);
}

void pascalParser::ListStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitListStatement(this);
}


std::any pascalParser::ListStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitListStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ListStatementContext* pascalParser::listStatement() {
  ListStatementContext *_localctx = _tracker.createInstance<ListStatementContext>(_ctx, getState());
  enterRule(_localctx, 22, pascalParser::RuleListStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(96);
    statement();
    setState(101);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(97);
        match(pascalParser::T__0);
        setState(98);
        statement(); 
      }
      setState(103);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx);
    }
    setState(105);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == pascalParser::T__0) {
      setState(104);
      match(pascalParser::T__0);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

pascalParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

pascalParser::AssignStatementContext* pascalParser::StatementContext::assignStatement() {
  return getRuleContext<pascalParser::AssignStatementContext>(0);
}

pascalParser::CompoundStatementContext* pascalParser::StatementContext::compoundStatement() {
  return getRuleContext<pascalParser::CompoundStatementContext>(0);
}

pascalParser::ProcedureCallStatementContext* pascalParser::StatementContext::procedureCallStatement() {
  return getRuleContext<pascalParser::ProcedureCallStatementContext>(0);
}

pascalParser::IfStatementContext* pascalParser::StatementContext::ifStatement() {
  return getRuleContext<pascalParser::IfStatementContext>(0);
}

pascalParser::WhileStatementContext* pascalParser::StatementContext::whileStatement() {
  return getRuleContext<pascalParser::WhileStatementContext>(0);
}

pascalParser::ForStatementContext* pascalParser::StatementContext::forStatement() {
  return getRuleContext<pascalParser::ForStatementContext>(0);
}


size_t pascalParser::StatementContext::getRuleIndex() const {
  return pascalParser::RuleStatement;
}

void pascalParser::StatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement(this);
}

void pascalParser::StatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement(this);
}


std::any pascalParser::StatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::StatementContext* pascalParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 24, pascalParser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(113);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case pascalParser::ID: {
        enterOuterAlt(_localctx, 1);
        setState(107);
        assignStatement();
        break;
      }

      case pascalParser::BEGIN: {
        enterOuterAlt(_localctx, 2);
        setState(108);
        compoundStatement();
        break;
      }

      case pascalParser::READ:
      case pascalParser::READLN:
      case pascalParser::WRITE:
      case pascalParser::WRITELN: {
        enterOuterAlt(_localctx, 3);
        setState(109);
        procedureCallStatement();
        break;
      }

      case pascalParser::IF: {
        enterOuterAlt(_localctx, 4);
        setState(110);
        ifStatement();
        break;
      }

      case pascalParser::WHILE: {
        enterOuterAlt(_localctx, 5);
        setState(111);
        whileStatement();
        break;
      }

      case pascalParser::FOR: {
        enterOuterAlt(_localctx, 6);
        setState(112);
        forStatement();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AssignStatementContext ------------------------------------------------------------------

pascalParser::AssignStatementContext::AssignStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::AssignStatementContext::ID() {
  return getToken(pascalParser::ID, 0);
}

tree::TerminalNode* pascalParser::AssignStatementContext::ASSIGN() {
  return getToken(pascalParser::ASSIGN, 0);
}

pascalParser::ExpressionContext* pascalParser::AssignStatementContext::expression() {
  return getRuleContext<pascalParser::ExpressionContext>(0);
}


size_t pascalParser::AssignStatementContext::getRuleIndex() const {
  return pascalParser::RuleAssignStatement;
}

void pascalParser::AssignStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAssignStatement(this);
}

void pascalParser::AssignStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAssignStatement(this);
}


std::any pascalParser::AssignStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitAssignStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::AssignStatementContext* pascalParser::assignStatement() {
  AssignStatementContext *_localctx = _tracker.createInstance<AssignStatementContext>(_ctx, getState());
  enterRule(_localctx, 26, pascalParser::RuleAssignStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(115);
    match(pascalParser::ID);
    setState(116);
    match(pascalParser::ASSIGN);
    setState(117);
    expression();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CompoundStatementContext ------------------------------------------------------------------

pascalParser::CompoundStatementContext::CompoundStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::CompoundStatementContext::BEGIN() {
  return getToken(pascalParser::BEGIN, 0);
}

tree::TerminalNode* pascalParser::CompoundStatementContext::END() {
  return getToken(pascalParser::END, 0);
}

pascalParser::ListStatementContext* pascalParser::CompoundStatementContext::listStatement() {
  return getRuleContext<pascalParser::ListStatementContext>(0);
}


size_t pascalParser::CompoundStatementContext::getRuleIndex() const {
  return pascalParser::RuleCompoundStatement;
}

void pascalParser::CompoundStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCompoundStatement(this);
}

void pascalParser::CompoundStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCompoundStatement(this);
}


std::any pascalParser::CompoundStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitCompoundStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::CompoundStatementContext* pascalParser::compoundStatement() {
  CompoundStatementContext *_localctx = _tracker.createInstance<CompoundStatementContext>(_ctx, getState());
  enterRule(_localctx, 28, pascalParser::RuleCompoundStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(119);
    match(pascalParser::BEGIN);
    setState(121);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 70368747291264) != 0)) {
      setState(120);
      listStatement();
    }
    setState(123);
    match(pascalParser::END);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProcedureCallStatementContext ------------------------------------------------------------------

pascalParser::ProcedureCallStatementContext::ProcedureCallStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::WRITE() {
  return getToken(pascalParser::WRITE, 0);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::WRITELN() {
  return getToken(pascalParser::WRITELN, 0);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::LBRACKET() {
  return getToken(pascalParser::LBRACKET, 0);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::RBRACKET() {
  return getToken(pascalParser::RBRACKET, 0);
}

pascalParser::ListExpressionContext* pascalParser::ProcedureCallStatementContext::listExpression() {
  return getRuleContext<pascalParser::ListExpressionContext>(0);
}

std::vector<tree::TerminalNode *> pascalParser::ProcedureCallStatementContext::ID() {
  return getTokens(pascalParser::ID);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::ID(size_t i) {
  return getToken(pascalParser::ID, i);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::READ() {
  return getToken(pascalParser::READ, 0);
}

tree::TerminalNode* pascalParser::ProcedureCallStatementContext::READLN() {
  return getToken(pascalParser::READLN, 0);
}


size_t pascalParser::ProcedureCallStatementContext::getRuleIndex() const {
  return pascalParser::RuleProcedureCallStatement;
}

void pascalParser::ProcedureCallStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProcedureCallStatement(this);
}

void pascalParser::ProcedureCallStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProcedureCallStatement(this);
}


std::any pascalParser::ProcedureCallStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitProcedureCallStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ProcedureCallStatementContext* pascalParser::procedureCallStatement() {
  ProcedureCallStatementContext *_localctx = _tracker.createInstance<ProcedureCallStatementContext>(_ctx, getState());
  enterRule(_localctx, 30, pascalParser::RuleProcedureCallStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(144);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case pascalParser::WRITE:
      case pascalParser::WRITELN: {
        enterOuterAlt(_localctx, 1);
        setState(125);
        _la = _input->LA(1);
        if (!(_la == pascalParser::WRITE

        || _la == pascalParser::WRITELN)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(131);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == pascalParser::LBRACKET) {
          setState(126);
          match(pascalParser::LBRACKET);
          setState(128);
          _errHandler->sync(this);

          _la = _input->LA(1);
          if ((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 700388906909696) != 0)) {
            setState(127);
            listExpression();
          }
          setState(130);
          match(pascalParser::RBRACKET);
        }
        break;
      }

      case pascalParser::READ:
      case pascalParser::READLN: {
        enterOuterAlt(_localctx, 2);
        setState(133);
        _la = _input->LA(1);
        if (!(_la == pascalParser::READ

        || _la == pascalParser::READLN)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(134);
        match(pascalParser::LBRACKET);
        setState(135);
        match(pascalParser::ID);
        setState(140);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == pascalParser::T__3) {
          setState(136);
          match(pascalParser::T__3);
          setState(137);
          match(pascalParser::ID);
          setState(142);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(143);
        match(pascalParser::RBRACKET);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IfStatementContext ------------------------------------------------------------------

pascalParser::IfStatementContext::IfStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::IfStatementContext::IF() {
  return getToken(pascalParser::IF, 0);
}

pascalParser::ExpressionContext* pascalParser::IfStatementContext::expression() {
  return getRuleContext<pascalParser::ExpressionContext>(0);
}

tree::TerminalNode* pascalParser::IfStatementContext::THEN() {
  return getToken(pascalParser::THEN, 0);
}

std::vector<pascalParser::StatementContext *> pascalParser::IfStatementContext::statement() {
  return getRuleContexts<pascalParser::StatementContext>();
}

pascalParser::StatementContext* pascalParser::IfStatementContext::statement(size_t i) {
  return getRuleContext<pascalParser::StatementContext>(i);
}

tree::TerminalNode* pascalParser::IfStatementContext::ELSE() {
  return getToken(pascalParser::ELSE, 0);
}


size_t pascalParser::IfStatementContext::getRuleIndex() const {
  return pascalParser::RuleIfStatement;
}

void pascalParser::IfStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIfStatement(this);
}

void pascalParser::IfStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIfStatement(this);
}


std::any pascalParser::IfStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitIfStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::IfStatementContext* pascalParser::ifStatement() {
  IfStatementContext *_localctx = _tracker.createInstance<IfStatementContext>(_ctx, getState());
  enterRule(_localctx, 32, pascalParser::RuleIfStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(146);
    match(pascalParser::IF);
    setState(147);
    expression();
    setState(148);
    match(pascalParser::THEN);
    setState(149);
    statement();
    setState(152);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx)) {
    case 1: {
      setState(150);
      match(pascalParser::ELSE);
      setState(151);
      statement();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WhileStatementContext ------------------------------------------------------------------

pascalParser::WhileStatementContext::WhileStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::WhileStatementContext::WHILE() {
  return getToken(pascalParser::WHILE, 0);
}

pascalParser::ExpressionContext* pascalParser::WhileStatementContext::expression() {
  return getRuleContext<pascalParser::ExpressionContext>(0);
}

tree::TerminalNode* pascalParser::WhileStatementContext::DO() {
  return getToken(pascalParser::DO, 0);
}

pascalParser::StatementContext* pascalParser::WhileStatementContext::statement() {
  return getRuleContext<pascalParser::StatementContext>(0);
}


size_t pascalParser::WhileStatementContext::getRuleIndex() const {
  return pascalParser::RuleWhileStatement;
}

void pascalParser::WhileStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhileStatement(this);
}

void pascalParser::WhileStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhileStatement(this);
}


std::any pascalParser::WhileStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitWhileStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::WhileStatementContext* pascalParser::whileStatement() {
  WhileStatementContext *_localctx = _tracker.createInstance<WhileStatementContext>(_ctx, getState());
  enterRule(_localctx, 34, pascalParser::RuleWhileStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(154);
    match(pascalParser::WHILE);
    setState(155);
    expression();
    setState(156);
    match(pascalParser::DO);
    setState(157);
    statement();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ForStatementContext ------------------------------------------------------------------

pascalParser::ForStatementContext::ForStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::ForStatementContext::FOR() {
  return getToken(pascalParser::FOR, 0);
}

tree::TerminalNode* pascalParser::ForStatementContext::ID() {
  return getToken(pascalParser::ID, 0);
}

tree::TerminalNode* pascalParser::ForStatementContext::ASSIGN() {
  return getToken(pascalParser::ASSIGN, 0);
}

std::vector<pascalParser::PreExpressionContext *> pascalParser::ForStatementContext::preExpression() {
  return getRuleContexts<pascalParser::PreExpressionContext>();
}

pascalParser::PreExpressionContext* pascalParser::ForStatementContext::preExpression(size_t i) {
  return getRuleContext<pascalParser::PreExpressionContext>(i);
}

tree::TerminalNode* pascalParser::ForStatementContext::DO() {
  return getToken(pascalParser::DO, 0);
}

pascalParser::StatementContext* pascalParser::ForStatementContext::statement() {
  return getRuleContext<pascalParser::StatementContext>(0);
}

tree::TerminalNode* pascalParser::ForStatementContext::TO() {
  return getToken(pascalParser::TO, 0);
}

tree::TerminalNode* pascalParser::ForStatementContext::DOWNTO() {
  return getToken(pascalParser::DOWNTO, 0);
}


size_t pascalParser::ForStatementContext::getRuleIndex() const {
  return pascalParser::RuleForStatement;
}

void pascalParser::ForStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterForStatement(this);
}

void pascalParser::ForStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitForStatement(this);
}


std::any pascalParser::ForStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitForStatement(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ForStatementContext* pascalParser::forStatement() {
  ForStatementContext *_localctx = _tracker.createInstance<ForStatementContext>(_ctx, getState());
  enterRule(_localctx, 36, pascalParser::RuleForStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(159);
    match(pascalParser::FOR);
    setState(160);
    match(pascalParser::ID);
    setState(161);
    match(pascalParser::ASSIGN);
    setState(162);
    preExpression();
    setState(163);
    _la = _input->LA(1);
    if (!(_la == pascalParser::TO

    || _la == pascalParser::DOWNTO)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(164);
    preExpression();
    setState(165);
    match(pascalParser::DO);
    setState(166);
    statement();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ListExpressionContext ------------------------------------------------------------------

pascalParser::ListExpressionContext::ListExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<pascalParser::ExpressionContext *> pascalParser::ListExpressionContext::expression() {
  return getRuleContexts<pascalParser::ExpressionContext>();
}

pascalParser::ExpressionContext* pascalParser::ListExpressionContext::expression(size_t i) {
  return getRuleContext<pascalParser::ExpressionContext>(i);
}


size_t pascalParser::ListExpressionContext::getRuleIndex() const {
  return pascalParser::RuleListExpression;
}

void pascalParser::ListExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterListExpression(this);
}

void pascalParser::ListExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitListExpression(this);
}


std::any pascalParser::ListExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitListExpression(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ListExpressionContext* pascalParser::listExpression() {
  ListExpressionContext *_localctx = _tracker.createInstance<ListExpressionContext>(_ctx, getState());
  enterRule(_localctx, 38, pascalParser::RuleListExpression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(168);
    expression();
    setState(173);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == pascalParser::T__3) {
      setState(169);
      match(pascalParser::T__3);
      setState(170);
      expression();
      setState(175);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

pascalParser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<pascalParser::PreExpressionContext *> pascalParser::ExpressionContext::preExpression() {
  return getRuleContexts<pascalParser::PreExpressionContext>();
}

pascalParser::PreExpressionContext* pascalParser::ExpressionContext::preExpression(size_t i) {
  return getRuleContext<pascalParser::PreExpressionContext>(i);
}

std::vector<pascalParser::RelopContext *> pascalParser::ExpressionContext::relop() {
  return getRuleContexts<pascalParser::RelopContext>();
}

pascalParser::RelopContext* pascalParser::ExpressionContext::relop(size_t i) {
  return getRuleContext<pascalParser::RelopContext>(i);
}


size_t pascalParser::ExpressionContext::getRuleIndex() const {
  return pascalParser::RuleExpression;
}

void pascalParser::ExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression(this);
}

void pascalParser::ExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression(this);
}


std::any pascalParser::ExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitExpression(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::ExpressionContext* pascalParser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 40, pascalParser::RuleExpression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(176);
    preExpression();
    setState(182);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 67645734912) != 0)) {
      setState(177);
      relop();
      setState(178);
      preExpression();
      setState(184);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PreExpressionContext ------------------------------------------------------------------

pascalParser::PreExpressionContext::PreExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<pascalParser::TermContext *> pascalParser::PreExpressionContext::term() {
  return getRuleContexts<pascalParser::TermContext>();
}

pascalParser::TermContext* pascalParser::PreExpressionContext::term(size_t i) {
  return getRuleContext<pascalParser::TermContext>(i);
}

std::vector<pascalParser::AddopContext *> pascalParser::PreExpressionContext::addop() {
  return getRuleContexts<pascalParser::AddopContext>();
}

pascalParser::AddopContext* pascalParser::PreExpressionContext::addop(size_t i) {
  return getRuleContext<pascalParser::AddopContext>(i);
}


size_t pascalParser::PreExpressionContext::getRuleIndex() const {
  return pascalParser::RulePreExpression;
}

void pascalParser::PreExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPreExpression(this);
}

void pascalParser::PreExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPreExpression(this);
}


std::any pascalParser::PreExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitPreExpression(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::PreExpressionContext* pascalParser::preExpression() {
  PreExpressionContext *_localctx = _tracker.createInstance<PreExpressionContext>(_ctx, getState());
  enterRule(_localctx, 42, pascalParser::RulePreExpression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(185);
    term();
    setState(191);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 206158434304) != 0)) {
      setState(186);
      addop();
      setState(187);
      term();
      setState(193);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

pascalParser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<pascalParser::FactorContext *> pascalParser::TermContext::factor() {
  return getRuleContexts<pascalParser::FactorContext>();
}

pascalParser::FactorContext* pascalParser::TermContext::factor(size_t i) {
  return getRuleContext<pascalParser::FactorContext>(i);
}

std::vector<pascalParser::MultopContext *> pascalParser::TermContext::multop() {
  return getRuleContexts<pascalParser::MultopContext>();
}

pascalParser::MultopContext* pascalParser::TermContext::multop(size_t i) {
  return getRuleContext<pascalParser::MultopContext>(i);
}


size_t pascalParser::TermContext::getRuleIndex() const {
  return pascalParser::RuleTerm;
}

void pascalParser::TermContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm(this);
}

void pascalParser::TermContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm(this);
}


std::any pascalParser::TermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitTerm(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::TermContext* pascalParser::term() {
  TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, getState());
  enterRule(_localctx, 44, pascalParser::RuleTerm);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(194);
    factor();
    setState(200);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 824633729024) != 0)) {
      setState(195);
      multop();
      setState(196);
      factor();
      setState(202);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FactorContext ------------------------------------------------------------------

pascalParser::FactorContext::FactorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* pascalParser::FactorContext::ID() {
  return getToken(pascalParser::ID, 0);
}

tree::TerminalNode* pascalParser::FactorContext::FLOAT() {
  return getToken(pascalParser::FLOAT, 0);
}

tree::TerminalNode* pascalParser::FactorContext::INT() {
  return getToken(pascalParser::INT, 0);
}

tree::TerminalNode* pascalParser::FactorContext::STRING() {
  return getToken(pascalParser::STRING, 0);
}

tree::TerminalNode* pascalParser::FactorContext::TRUE() {
  return getToken(pascalParser::TRUE, 0);
}

tree::TerminalNode* pascalParser::FactorContext::FALSE() {
  return getToken(pascalParser::FALSE, 0);
}

tree::TerminalNode* pascalParser::FactorContext::LBRACKET() {
  return getToken(pascalParser::LBRACKET, 0);
}

pascalParser::ExpressionContext* pascalParser::FactorContext::expression() {
  return getRuleContext<pascalParser::ExpressionContext>(0);
}

tree::TerminalNode* pascalParser::FactorContext::RBRACKET() {
  return getToken(pascalParser::RBRACKET, 0);
}

tree::TerminalNode* pascalParser::FactorContext::NOT() {
  return getToken(pascalParser::NOT, 0);
}

pascalParser::FactorContext* pascalParser::FactorContext::factor() {
  return getRuleContext<pascalParser::FactorContext>(0);
}


size_t pascalParser::FactorContext::getRuleIndex() const {
  return pascalParser::RuleFactor;
}

void pascalParser::FactorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor(this);
}

void pascalParser::FactorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<pascalListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor(this);
}


std::any pascalParser::FactorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<pascalVisitor*>(visitor))
    return parserVisitor->visitFactor(this);
  else
    return visitor->visitChildren(this);
}

pascalParser::FactorContext* pascalParser::factor() {
  FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, getState());
  enterRule(_localctx, 46, pascalParser::RuleFactor);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(215);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case pascalParser::ID: {
        enterOuterAlt(_localctx, 1);
        setState(203);
        match(pascalParser::ID);
        break;
      }

      case pascalParser::FLOAT: {
        enterOuterAlt(_localctx, 2);
        setState(204);
        match(pascalParser::FLOAT);
        break;
      }

      case pascalParser::INT: {
        enterOuterAlt(_localctx, 3);
        setState(205);
        match(pascalParser::INT);
        break;
      }

      case pascalParser::STRING: {
        enterOuterAlt(_localctx, 4);
        setState(206);
        match(pascalParser::STRING);
        break;
      }

      case pascalParser::TRUE: {
        enterOuterAlt(_localctx, 5);
        setState(207);
        match(pascalParser::TRUE);
        break;
      }

      case pascalParser::FALSE: {
        enterOuterAlt(_localctx, 6);
        setState(208);
        match(pascalParser::FALSE);
        break;
      }

      case pascalParser::LBRACKET: {
        enterOuterAlt(_localctx, 7);
        setState(209);
        match(pascalParser::LBRACKET);
        setState(210);
        expression();
        setState(211);
        match(pascalParser::RBRACKET);
        break;
      }

      case pascalParser::NOT: {
        enterOuterAlt(_localctx, 8);
        setState(213);
        match(pascalParser::NOT);
        setState(214);
        factor();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void pascalParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  pascalParserInitialize();
#else
  ::antlr4::internal::call_once(pascalParserOnceFlag, pascalParserInitialize);
#endif
}
