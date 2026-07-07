grammar pascal;

PROGRAM: 'program';
VAR: 'var';
BEGIN: 'begin';
END: 'end';
IF: 'if';
THEN: 'then';
ELSE: 'else';

OR: 'or';
AND: 'and';
NOT: 'not';

READ: 'read';
READLN: 'readln';

WRITE: 'write';
WRITELN: 'writeln';
WHILE: 'while'; 
DO: 'do';
FOR: 'for'; 
TO: 'to'; 
DOWNTO: 'downto';

INTEGER_TYPE : 'integer';
BOOL_TYPE    : 'bool';
FLOAT_TYPE   : 'float';
CHAR_TYPE    : 'char';
STRING_TYPE  : 'string';

ASSIGN: ':=';
EQUALS: '=';
NOT_EQ: '<>';
LESS: '<';
GREATER: '>';
LESS_OR_EQ: '<=';
GREATER_OR_EQ: '>=';

PLUS: '+';
MINUS: '-';
MULT: '*';
DIVIDE: '/';
DIV: 'div';
MOD: 'mod';

LBRACKET: '(';
RBRACKET: ')';

addop: PLUS | MINUS | OR;
multop: MULT | DIVIDE | AND | DIV | MOD;
relop: EQUALS | NOT_EQ | LESS | LESS_OR_EQ | GREATER | GREATER_OR_EQ;

type : INTEGER_TYPE | BOOL_TYPE | FLOAT_TYPE | CHAR_TYPE | STRING_TYPE;

TRUE  : 'true';
FALSE : 'false';

INT: [0-9]+;
FLOAT: [0-9]+'.'[0-9]+;
ID: [a-zA-Z_][a-zA-Z0-9_]*;
WS : [ \t\r\n]+ -> skip ;
COMMENT : '{' .*? '}' -> skip ;
STRING: '\'' (~['\r\n])* '\'';

program: PROGRAM ID ';' block '.' ;

block: declaration? bodyStatement;

declaration: varDeclaration;

varDeclaration: VAR varDec (';' varDec)* ';' ;

varDec: idList ':' type;

idList: ID (',' ID)*;

bodyStatement: BEGIN listStatement? END;

listStatement: statement (';' statement)* ';'?;

statement: assignStatement | compoundStatement | procedureCallStatement | ifStatement | whileStatement | forStatement;

assignStatement: ID ASSIGN expression;

compoundStatement
    : BEGIN listStatement? END
    ;

procedureCallStatement
    : (WRITE | WRITELN) LBRACKET listExpression? RBRACKET
    | (READ | READLN) LBRACKET ID (',' ID)* RBRACKET
    ;

ifStatement: IF expression THEN statement (ELSE statement)?; 

whileStatement: WHILE expression DO statement;

forStatement: FOR ID ':=' preExpression (TO | DOWNTO) preExpression DO statement;

listExpression: expression (',' expression)*;

expression: preExpression (relop preExpression)*;

preExpression: term (addop term)*;

term: factor (multop factor)*;

factor: ID | FLOAT | INT | STRING | TRUE | FALSE | LBRACKET expression RBRACKET | NOT factor;



