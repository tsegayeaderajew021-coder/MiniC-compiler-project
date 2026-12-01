#ifndef ICG_H
#define ICG_H

#include "ast.h"

typedef struct TACInstruction {
    char *op;
    char *arg1;
    char *arg2;
    char *res;
    char *raw;
} TACInstruction;

extern TACInstruction tacList[500];
extern int tacCount;

char* newTemp();
char* newLabel();
void addTAC(char *op, char *arg1, char *arg2, char *res, char *raw);
char* generateTAC(ASTNode *node);
void printRawTAC();

#endif