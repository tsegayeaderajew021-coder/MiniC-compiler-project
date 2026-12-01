#ifndef AST_H
#define AST_H

typedef struct ASTNode {
    char *name;
    char *val;
    char *dataType;
    struct ASTNode *left;
    struct ASTNode *right;
} ASTNode;

ASTNode* createNode(char *name, ASTNode *left, ASTNode *right);
ASTNode* createLeaf(char *name, char *val, char *dataType);
void printTree(ASTNode *tree, int level);

#endif