%{
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "parser.tab.h"
%}

%%

"int"       { printf("KEYWORD -> %s\n", yytext); return INT; }
"float"     { printf("KEYWORD -> %s\n", yytext); return FLOAT; }
"double"    { printf("KEYWORD -> %s\n", yytext); return DOUBLE; }
"char"      { printf("KEYWORD -> %s\n", yytext); return CHAR; }
"void"      { printf("KEYWORD -> %s\n", yytext); return VOID; }

"if"        { printf("KEYWORD -> %s\n", yytext); return IF; }
"else"      { printf("KEYWORD -> %s\n", yytext); return ELSE; }
"while"     { printf("KEYWORD -> %s\n", yytext); return WHILE; }
"do"        { printf("KEYWORD -> %s\n", yytext); return DO; }
"for"       { printf("KEYWORD -> %s\n", yytext); return FOR; }
"switch"    { printf("KEYWORD -> %s\n", yytext); return SWITCH; }
"case"      { printf("KEYWORD -> %s\n", yytext); return CASE; }
"default"   { printf("KEYWORD -> %s\n", yytext); return DEFAULT; }
"break"     { printf("KEYWORD -> %s\n", yytext); return BREAK; }
"continue"  { printf("KEYWORD -> %s\n", yytext); return CONTINUE; }
"return"    { printf("KEYWORD -> %s\n", yytext); return RETURN; }

\"([^\\\"]|\\.)*\"     { printf("STRING_LITERAL -> %s\n", yytext); yylval.sval = strdup(yytext); return STRING_LITERAL; }
\'([^\\\']|\\.)*\'     { printf("CHAR_LITERAL -> %s\n", yytext); yylval.sval = strdup(yytext); return CHAR_LITERAL; }

[0-9]+\.[0-9]+         { printf("NUMBER -> %s\n", yytext); yylval.sval = strdup(yytext); return FLOAT_NUM; }
[0-9]+                 { printf("NUMBER -> %s\n", yytext); yylval.sval = strdup(yytext); return INT_NUM; }
[a-zA-Z_][a-zA-Z0-9_]* { printf("IDENTIFIER -> %s\n", yytext); yylval.sval = strdup(yytext); return IDENTIFIER; }

"=="        { printf("EQ -> %s\n", yytext); return EQ; }
"!="        { printf("NE -> %s\n", yytext); return NE; }
"<="        { printf("LE -> %s\n", yytext); return LE; }
">="        { printf("GE -> %s\n", yytext); return GE; }
"&&"        { printf("AND -> %s\n", yytext); return AND; }
"||"        { printf("OR -> %s\n", yytext); return OR; }
"++"        { printf("INC -> %s\n", yytext); return INC; }
"--"        { printf("DEC -> %s\n", yytext); return DEC; }
"+="        { printf("ADD_ASSIGN -> %s\n", yytext); return ADD_ASSIGN; }
"-="        { printf("SUB_ASSIGN -> %s\n", yytext); return SUB_ASSIGN; }
"*="        { printf("MUL_ASSIGN -> %s\n", yytext); return MUL_ASSIGN; }
"/="        { printf("DIV_ASSIGN -> %s\n", yytext); return DIV_ASSIGN; }
"<<"        { printf("LSHIFT -> %s\n", yytext); return LSHIFT; }
">>"        { printf("RSHIFT -> %s\n", yytext); return RSHIFT; }

"="         { printf("ASSIGN -> %s\n", yytext); return '='; }
";"         { printf("SEMICOLON -> %s\n", yytext); return ';'; }
":"         { printf("COLON -> %s\n", yytext); return ':'; }
"?"         { printf("QUESTION -> %s\n", yytext); return '?'; }
"+"         { printf("PLUS -> %s\n", yytext); return '+'; }
"-"         { printf("MINUS -> %s\n", yytext); return '-'; }
"*"         { printf("MULTIPLY -> %s\n", yytext); return '*'; }
"/"         { printf("DIVIDE -> %s\n", yytext); return '/'; }
"%"         { printf("MODULO -> %s\n", yytext); return '%'; }
"<"         { printf("LT -> %s\n", yytext); return '<'; }
">"         { printf("GT -> %s\n", yytext); return '>'; }
"!"         { printf("NOT -> %s\n", yytext); return '!'; }

"{"         { printf("LBRACE -> %s\n", yytext); return '{'; }
"}"         { printf("RBRACE -> %s\n", yytext); return '}'; }
"("         { printf("LPAREN -> %s\n", yytext); return '('; }
")"         { printf("RPAREN -> %s\n", yytext); return ')'; }
"["         { printf("LBRACKET -> %s\n", yytext); return '['; }
"]"         { printf("RBRACKET -> %s\n", yytext); return ']'; }
","         { printf("COMMA -> %s\n", yytext); return ','; }

[ \t\n\r]+  ; /* Ignore whitespace */
"//".*      ; /* Single-line comment */
"/*"([^*]|\*+[^*/])*\*+"/" ; /* Multi-line comment */
.           { printf("UNKNOWN -> %s\n", yytext); }

%%

int yywrap() {
    return 1;
}