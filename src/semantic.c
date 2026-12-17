#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "semantic.h"

Symbol *symbolTable = NULL;
int semanticErrors = 0;

void insertSymbol(char *name, char *type) {
    Symbol *curr = symbolTable;
    while (curr != NULL) {
        if (strcmp(curr->name, name) == 0) {
            printf("[SEMANTIC ERROR]: Variable '%s' is already declared!\n", name);
            semanticErrors++;
            return;
        }
        curr = curr->next;
    }
    Symbol *newSym = (Symbol*)malloc(sizeof(Symbol));
    newSym->name = strdup(name);
    newSym->type = strdup(type);
    newSym->next = symbolTable;
    symbolTable = newSym;
}

char* lookupType(char *name) {
    Symbol *curr = symbolTable;
    while (curr != NULL) {
        if (strcmp(curr->name, name) == 0) return curr->type;
        curr = curr->next;
    }
    return NULL;
}

void printSymbolTable() {
    printf("\n============ SYMBOL TABLE ============\n");
    printf("%-15s | %-10s\n", "Variable Name", "Type");
    printf("--------------------------------------\n");
    Symbol *curr = symbolTable;
    while (curr != NULL) {
        printf("%-15s | %-10s\n", curr->name, curr->type);
        curr = curr->next;
    }
    printf("======================================\n\n");
}

void checkSemantics(ASTNode *node) {
    if (node == NULL) return;

    if (strcmp(node->name, "FunctionDefinition") == 0) {
        if (node->left && node->left->left && node->left->right) {
            char *retType = node->left->left->val;
            char *fnName  = node->left->right->val;
            insertSymbol(fnName, retType);
        }
        if (node->right) {
            checkSemantics(node->right->left);
            checkSemantics(node->right->right);
        }
        return;
    }

    if (strcmp(node->name, "Param") == 0) {
        if (node->left && node->right) {
            insertSymbol(node->right->val, node->left->val);
        }
        return;
    }

    if (strcmp(node->name, "FunctionCall") == 0) {
        char *fnName = (node->left) ? node->left->val : NULL;
        char *retType = (fnName) ? lookupType(fnName) : NULL;
        if (retType == NULL) {
            printf("[SEMANTIC ERROR]: Function '%s' used without declaration!\n", fnName ? fnName : "unknown");
            semanticErrors++;
            node->dataType = strdup("unknown");
        } else {
            node->dataType = strdup(retType);
        }
        checkSemantics(node->right);
        return;
    }

    if (strcmp(node->name, "VarDeclInit") == 0) {
        char *varType = node->left->val;
        char *varName = node->right->left->val;
        insertSymbol(varName, varType);

        ASTNode *exprNode = node->right->right;
        checkSemantics(exprNode);
        if (exprNode && exprNode->dataType) {
            if (strcmp(varType, exprNode->dataType) != 0) {
                printf("[SEMANTIC ERROR]: Type mismatch! Cannot assign '%s' to '%s' (Variable '%s')\n",
                       exprNode->dataType, varType, varName);
                semanticErrors++;
            }
        }
        return;
    }

    if (strcmp(node->name, "VarDecl") == 0) {
        char *varType = node->left->val;
        char *varName = node->right->val;
        insertSymbol(varName, varType);
        return;
    }

    if (strcmp(node->name, "Assign (=)") == 0) {
        char *varName = node->left->val;
        char *varType = lookupType(varName);
        if (varType == NULL) {
            printf("[SEMANTIC ERROR]: Variable '%s' used without declaration!\n", varName);
            semanticErrors++;
        }
        checkSemantics(node->right);
        if (varType != NULL && node->right && node->right->dataType) {
            if (strcmp(varType, node->right->dataType) != 0 && strcmp(node->right->dataType, "unknown") != 0) {
                printf("[SEMANTIC ERROR]: Type mismatch! Cannot assign '%s' to variable '%s' of type '%s'\n",
                       node->right->dataType, varName, varType);
                semanticErrors++;
            }
        }
        return;
    }

    if (strcmp(node->name, "Identifier") == 0) {
        char *type = lookupType(node->val);
        if (type == NULL) {
            printf("[SEMANTIC ERROR]: Variable '%s' used without declaration!\n", node->val);
            semanticErrors++;
            node->dataType = strdup("unknown");
        } else {
            node->dataType = strdup(type);
        }
        return;
    }

    checkSemantics(node->left);
    checkSemantics(node->right);
}