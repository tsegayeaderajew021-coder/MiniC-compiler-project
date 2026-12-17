%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "src/ast.h"

void yyerror(const char *s);
int yylex(void);

ASTNode *root = NULL;
%}

%union {
    struct ASTNode *node;
    char *sval;
}

/* Tokens */
%token INT FLOAT DOUBLE CHAR VOID
%token IF ELSE WHILE DO FOR SWITCH CASE DEFAULT BREAK CONTINUE RETURN
%token <sval> IDENTIFIER INT_NUM FLOAT_NUM STRING_LITERAL CHAR_LITERAL
%token EQ NE LE GE AND OR INC DEC LSHIFT RSHIFT
%token ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN

%type <node> program external_declarations external_declaration function_definition
%type <node> parameter_list_opt parameter_list parameter type
%type <node> statements statement compound_statement
%type <node> variable_declaration assignment_statement expression_statement
%type <node> expression term factor argument_list_opt argument_list
%type <node> if_statement while_statement do_while_statement for_statement
<<<<<<< HEAD
%type <node> switch_statement case_list_opt case_list case_statement default_statement
=======
%type <node> switch_statement case_list case_item case_statement default_statement
>>>>>>> 3718ce9909499886a56e3c5408c3307ec339f352
%type <node> jump_statement condition for_init for_cond for_step

/* Precedence & Associativity (lowest to highest) */
%right '=' ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN
%left OR
%left AND
%left EQ NE
%left '<' '>' LE GE
%left LSHIFT RSHIFT
%left '+' '-'
%left '*' '/' '%'
%right '!' INC DEC
%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE
%expect 2
%%

program:
    external_declarations { root = $1; }
    | /* empty */         { root = NULL; }
    ;

external_declarations:
    external_declarations external_declaration { $$ = createNode("Declarations", $1, $2); }
    | external_declaration                     { $$ = $1; }
    ;

external_declaration:
    variable_declaration ';' { $$ = $1; }
    | function_definition    { $$ = $1; }
    ;

function_definition:
    type IDENTIFIER '(' parameter_list_opt ')' compound_statement {
        ASTNode *fn_name = createLeaf("Identifier", $2, $1->dataType);
        ASTNode *fn_sig  = createNode("Signature", $1, fn_name);
        $$ = createNode("FunctionDefinition", fn_sig, createNode("Body", $4, $6));
    }
    ;

parameter_list_opt:
    parameter_list { $$ = $1; }
    | /* empty */   { $$ = NULL; }
    ;

parameter_list:
    parameter_list ',' parameter { $$ = createNode("Params", $1, $3); }
    | parameter                  { $$ = $1; }
    ;

parameter:
    type IDENTIFIER {
        $$ = createNode("Param", $1, createLeaf("Identifier", $2, $1->dataType));
    }
    ;

type:
    INT       { $$ = createLeaf("Type", "int", "int"); }
    | FLOAT   { $$ = createLeaf("Type", "float", "float"); }
    | DOUBLE  { $$ = createLeaf("Type", "double", "double"); }
    | CHAR    { $$ = createLeaf("Type", "char", "char"); }
    | VOID    { $$ = createLeaf("Type", "void", "void"); }
    ;

compound_statement:
    '{' statements '}' { $$ = createNode("Block", $2, NULL); }
    | '{' '}'          { $$ = createNode("EmptyBlock", NULL, NULL); }
    ;

statements:
    statements statement { $$ = createNode("Statements", $1, $2); }
    | statement          { $$ = $1; }
    ;

statement:
    variable_declaration ';'   { $$ = $1; }
    | assignment_statement ';' { $$ = $1; }
    | expression_statement ';' { $$ = $1; }
    | if_statement             { $$ = $1; }
    | while_statement          { $$ = $1; }
    | do_while_statement ';'   { $$ = $1; }
    | for_statement            { $$ = $1; }
    | switch_statement         { $$ = $1; }
    | jump_statement ';'       { $$ = $1; }
    | compound_statement       { $$ = $1; }
    | ';'                      { $$ = NULL; }
    ;

variable_declaration:
    type IDENTIFIER {
        $$ = createNode("VarDecl", $1, createLeaf("Identifier", $2, $1->dataType));
    }
    | type IDENTIFIER '=' expression {
        ASTNode *id_node = createLeaf("Identifier", $2, $1->dataType);
        $$ = createNode("VarDeclInit", $1, createNode("AssignVal", id_node, $4));
    }
    ;

assignment_statement:
    IDENTIFIER '=' expression {
        $$ = createNode("Assign (=)", createLeaf("Identifier", $1, "unknown"), $3);
    }
    | IDENTIFIER ADD_ASSIGN expression {
        $$ = createNode("Assign (+=)", createLeaf("Identifier", $1, "unknown"), $3);
    }
    | IDENTIFIER SUB_ASSIGN expression {
        $$ = createNode("Assign (-=)", createLeaf("Identifier", $1, "unknown"), $3);
    }
    | IDENTIFIER MUL_ASSIGN expression {
        $$ = createNode("Assign (*=)", createLeaf("Identifier", $1, "unknown"), $3);
    }
    | IDENTIFIER DIV_ASSIGN expression {
        $$ = createNode("Assign (/=)", createLeaf("Identifier", $1, "unknown"), $3);
    }
    ;

expression_statement:
    expression { $$ = $1; }
    ;

while_statement:
    WHILE '(' condition ')' statement { $$ = createNode("WhileLoop", $3, $5); }
    ;

do_while_statement:
    DO statement WHILE '(' condition ')' { $$ = createNode("DoWhileLoop", $2, $5); }
    ;

for_statement:
    FOR '(' for_init ';' for_cond ';' for_step ')' statement {
        ASTNode *header = createNode("ForHeader", $3, createNode("Cond-Step", $5, $7));
        $$ = createNode("ForLoop", header, $9);
    }
    ;

for_init:
    variable_declaration   { $$ = $1; }
    | assignment_statement { $$ = $1; }
    | expression           { $$ = $1; }
    | /* empty */          { $$ = NULL; }
    ;

for_cond:
    condition     { $$ = $1; }
    | /* empty */ { $$ = NULL; }
    ;

for_step:
    assignment_statement   { $$ = $1; }
    | expression_statement { $$ = $1; }
    | /* empty */          { $$ = NULL; }
    ;

if_statement:
    IF '(' condition ')' statement %prec LOWER_THAN_ELSE {
        $$ = createNode("If", $3, $5);
    }
    | IF '(' condition ')' statement ELSE statement {
        $$ = createNode("IfElse", $3, createNode("Branches", $5, $7));
    }
    ;

switch_statement:
    SWITCH '(' expression ')' '{' case_list_opt '}' { $$ = createNode("Switch", $3, $6); }
    ;

case_list_opt:
    case_list     { $$ = $1; }
    | /* empty */ { $$ = NULL; }
    ;

case_list:
<<<<<<< HEAD
    case_list case_statement       { $$ = createNode("Cases", $1, $2); }
    | case_list default_statement  { $$ = createNode("Cases", $1, $2); }
    | case_statement               { $$ = $1; }
    | default_statement            { $$ = $1; }
=======
    case_list case_item { $$ = createNode("Cases", $1, $2); }
    | case_item         { $$ = $1; }
    | /* empty */       { $$ = NULL; }
    ;

case_item:
    case_statement    { $$ = $1; }
    | default_statement { $$ = $1; }
>>>>>>> 3718ce9909499886a56e3c5408c3307ec339f352
    ;

case_statement:
    CASE expression ':' statements { $$ = createNode("Case", $2, $4); }
    | CASE expression ':'          { $$ = createNode("Case", $2, NULL); }
    ;

default_statement:
    DEFAULT ':' statements { $$ = createNode("Default", $3, NULL); }
    | DEFAULT ':'          { $$ = createNode("Default", NULL, NULL); }
    ;

jump_statement:
    RETURN expression { $$ = createNode("Return", $2, NULL); }
    | RETURN          { $$ = createNode("Return (void)", NULL, NULL); }
    | BREAK           { $$ = createNode("Break", NULL, NULL); }
    | CONTINUE        { $$ = createNode("Continue", NULL, NULL); }
    ;

condition:
    condition AND condition     { $$ = createNode("Cond (&&)", $1, $3); }
    | condition OR condition    { $$ = createNode("Cond (||)", $1, $3); }
    | '!' condition             { $$ = createNode("Cond (!)", $2, NULL); }
    | expression EQ expression  { $$ = createNode("Cond (==)", $1, $3); }
    | expression NE expression  { $$ = createNode("Cond (!=)", $1, $3); }
    | expression LE expression  { $$ = createNode("Cond (<=)", $1, $3); }
    | expression GE expression  { $$ = createNode("Cond (>=)", $1, $3); }
    | expression '<' expression { $$ = createNode("Cond (<)", $1, $3); }
    | expression '>' expression { $$ = createNode("Cond (>)", $1, $3); }
    | expression                { $$ = $1; }
    ;

expression:
    expression '+' term      {
        $$ = createNode("Expr (+)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | expression '-' term    {
        $$ = createNode("Expr (-)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | expression LSHIFT term {
        $$ = createNode("Expr (<<)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | expression RSHIFT term {
        $$ = createNode("Expr (>>)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | term                   { $$ = $1; }
    ;

term:
    term '*' factor   {
        $$ = createNode("Term (*)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | term '/' factor {
        $$ = createNode("Term (/)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | term '%' factor {
        $$ = createNode("Term (%)", $1, $3);
        if ($1 && $1->dataType) $$->dataType = $1->dataType;
    }
    | factor          { $$ = $1; }
    ;

factor:
    IDENTIFIER                             { $$ = createLeaf("Identifier", $1, "unknown"); }
    | INT_NUM                              { $$ = createLeaf("Number (int)", $1, "int"); }
    | FLOAT_NUM                            { $$ = createLeaf("Number (float)", $1, "float"); }
    | STRING_LITERAL                       { $$ = createLeaf("String", $1, "string"); }
    | CHAR_LITERAL                         { $$ = createLeaf("Char", $1, "char"); }
    | IDENTIFIER '(' argument_list_opt ')' {
        $$ = createNode("FunctionCall", createLeaf("Identifier", $1, "unknown"), $3);
    }
    | '(' expression ')'                   { $$ = $2; }
    ;

argument_list_opt:
    argument_list { $$ = $1; }
    | /* empty */ { $$ = NULL; }
    ;

argument_list:
    argument_list ',' expression { $$ = createNode("Args", $1, $3); }
    | expression                 { $$ = $1; }
    ;

%%

void yyerror(const char *s) {
    fprintf(stderr, "\nSyntax Error: %s\n", s);
}