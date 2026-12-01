#ifndef SEMANTIC_H
#define SEMANTIC_H

#include "ast.h"

typedef struct Symbol {
    char *name;
    char *type;
    struct Symbol *next;
} Symbol;

extern int semanticErrors;
void insertSymbol(char *name, char *type);
char* lookupType(char *name);
void printSymbolTable();
void checkSemantics(ASTNode *node);

#endif