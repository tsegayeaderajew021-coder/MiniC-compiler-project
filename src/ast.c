#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ast.h"

ASTNode* createNode(char *name, ASTNode *left, ASTNode *right) {
    ASTNode *node = (ASTNode*)malloc(sizeof(ASTNode));
    node->name = strdup(name);
    node->val = NULL;
    node->dataType = strdup("void");
    node->left = left;
    node->right = right;
    return node;
}

ASTNode* createLeaf(char *name, char *val, char *dataType) {
    ASTNode *node = (ASTNode*)malloc(sizeof(ASTNode));
    node->name = strdup(name);
    node->val = val ? strdup(val) : NULL;
    node->dataType = dataType ? strdup(dataType) : strdup("void");
    node->left = NULL;
    node->right = NULL;
    return node;
}

void printTree(ASTNode *tree, int level) {
    if (tree == NULL) return;
    for (int i = 0; i < level; i++) printf("    ");
    if (tree->val)
        printf("|-- %s (%s)\n", tree->name, tree->val);
    else
        printf("|-- %s\n", tree->name);
    printTree(tree->left, level + 1);
    printTree(tree->right, level + 1);
}