#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "icg.h"

TACInstruction tacList[500];
int tacCount = 0;
int tempCount = 0;
int labelCount = 0;

char* newTemp() {
    char *temp = (char*)malloc(10);
    sprintf(temp, "t%d", tempCount++);
    return temp;
}

char* newLabel() {
    char *label = (char*)malloc(10);
    sprintf(label, "L%d", labelCount++);
    return label;
}

void addTAC(char *op, char *arg1, char *arg2, char *res, char *raw) {
    tacList[tacCount].op = op ? strdup(op) : NULL;
    tacList[tacCount].arg1 = arg1 ? strdup(arg1) : NULL;
    tacList[tacCount].arg2 = arg2 ? strdup(arg2) : NULL;
    tacList[tacCount].res = res ? strdup(res) : NULL;
    tacList[tacCount].raw = raw ? strdup(raw) : NULL;
    tacCount++;
}

char* generateTAC(ASTNode *node) {
    if (node == NULL) return "";

    if (strcmp(node->name, "Identifier") == 0 ||
        strcmp(node->name, "Number (int)") == 0 ||
        strcmp(node->name, "Number (float)") == 0 ||
        strcmp(node->name, "String") == 0 ||
        strcmp(node->name, "Char") == 0) {
        return node->val;
    }

    if (strncmp(node->name, "Expr (", 6) == 0 || strncmp(node->name, "Term (", 6) == 0) {
        char opStr[4] = "";
        opStr[0] = node->name[6];
        opStr[1] = '\0';
        char *left = generateTAC(node->left);
        char *right = generateTAC(node->right);
        char *temp = newTemp();
        char buf[100];
        sprintf(buf, "%s = %s %s %s", temp, left, opStr, right);
        addTAC(opStr, left, right, temp, buf);
        return temp;
    }

    if (strncmp(node->name, "Cond (", 6) == 0) {
        char op[4] = "";
        strncpy(op, node->name + 6, 2);
        if (op[1] == ')') op[1] = '\0';
        char *left = generateTAC(node->left);
        char *right = generateTAC(node->right);
        char *temp = newTemp();
        char buf[100];
        sprintf(buf, "%s = %s %s %s", temp, left, op, right);
        addTAC(op, left, right, temp, buf);
        return temp;
    }

    if (strcmp(node->name, "Assign (=)") == 0) {
        char *val = generateTAC(node->right);
        char buf[100];
        sprintf(buf, "%s = %s", node->left->val, val);
        addTAC("=", val, NULL, node->left->val, buf);
        return node->left->val;
    }

    if (strcmp(node->name, "VarDeclInit") == 0) {
        char *varName = node->right->left->val;
        char *val = generateTAC(node->right->right);
        char buf[100];
        sprintf(buf, "%s = %s", varName, val);
        addTAC("=", val, NULL, varName, buf);
        return varName;
    }

    if (strcmp(node->name, "If") == 0) {
        char *cond = generateTAC(node->left);
        char *l_true = newLabel();
        char *l_end = newLabel();
        char buf[100];
        sprintf(buf, "if %s goto %s", cond, l_true);
        addTAC("IF_GOTO", cond, NULL, l_true, buf);
        sprintf(buf, "goto %s", l_end);
        addTAC("GOTO", NULL, NULL, l_end, buf);
        sprintf(buf, "%s:", l_true);
        addTAC("LABEL", NULL, NULL, l_true, buf);
        generateTAC(node->right);
        sprintf(buf, "%s:", l_end);
        addTAC("LABEL", NULL, NULL, l_end, buf);
        return "";
    }

    if (strcmp(node->name, "IfElse") == 0) {
        char *cond = generateTAC(node->left);
        char *l_true = newLabel();
        char *l_false = newLabel();
        char *l_end = newLabel();
        char buf[100];
        sprintf(buf, "if %s goto %s", cond, l_true);
        addTAC("IF_GOTO", cond, NULL, l_true, buf);
        sprintf(buf, "goto %s", l_false);
        addTAC("GOTO", NULL, NULL, l_false, buf);
        sprintf(buf, "%s:", l_true);
        addTAC("LABEL", NULL, NULL, l_true, buf);
        generateTAC(node->right->left);
        sprintf(buf, "goto %s", l_end);
        addTAC("GOTO", NULL, NULL, l_end, buf);
        sprintf(buf, "%s:", l_false);
        addTAC("LABEL", NULL, NULL, l_false, buf);
        generateTAC(node->right->right);
        sprintf(buf, "%s:", l_end);
        addTAC("LABEL", NULL, NULL, l_end, buf);
        return "";
    }

    if (strcmp(node->name, "WhileLoop") == 0) {
        char *l_start = newLabel();
        char *l_body = newLabel();
        char *l_end = newLabel();
        char buf[100];
        sprintf(buf, "%s:", l_start);
        addTAC("LABEL", NULL, NULL, l_start, buf);
        char *cond = generateTAC(node->left);
        sprintf(buf, "if %s goto %s", cond, l_body);
        addTAC("IF_GOTO", cond, NULL, l_body, buf);
        sprintf(buf, "goto %s", l_end);
        addTAC("GOTO", NULL, NULL, l_end, buf);
        sprintf(buf, "%s:", l_body);
        addTAC("LABEL", NULL, NULL, l_body, buf);
        generateTAC(node->right);
        sprintf(buf, "goto %s", l_start);
        addTAC("GOTO", NULL, NULL, l_start, buf);
        sprintf(buf, "%s:", l_end);
        addTAC("LABEL", NULL, NULL, l_end, buf);
        return "";
    }

    if (strcmp(node->name, "DoWhileLoop") == 0) {
        char *l_start = newLabel();
        char buf[100];
        sprintf(buf, "%s:", l_start);
        addTAC("LABEL", NULL, NULL, l_start, buf);
        generateTAC(node->left);
        char *cond = generateTAC(node->right);
        sprintf(buf, "if %s goto %s", cond, l_start);
        addTAC("IF_GOTO", cond, NULL, l_start, buf);
        return "";
    }

    if (strcmp(node->name, "ForLoop") == 0) {
        char *l_start = newLabel();
        char *l_body = newLabel();
        char *l_end = newLabel();
        char buf[100];
        ASTNode *header = node->left;
        ASTNode *init = header->left;
        ASTNode *condStep = header->right;
        ASTNode *condNode = condStep->left;
        ASTNode *step = condStep->right;

        if (init) generateTAC(init);
        sprintf(buf, "%s:", l_start);
        addTAC("LABEL", NULL, NULL, l_start, buf);
        if (condNode) {
            char *cond = generateTAC(condNode);
            sprintf(buf, "if %s goto %s", cond, l_body);
            addTAC("IF_GOTO", cond, NULL, l_body, buf);
            sprintf(buf, "goto %s", l_end);
            addTAC("GOTO", NULL, NULL, l_end, buf);
        }
        sprintf(buf, "%s:", l_body);
        addTAC("LABEL", NULL, NULL, l_body, buf);
        generateTAC(node->right);
        if (step) generateTAC(step);
        sprintf(buf, "goto %s", l_start);
        addTAC("GOTO", NULL, NULL, l_start, buf);
        sprintf(buf, "%s:", l_end);
        addTAC("LABEL", NULL, NULL, l_end, buf);
        return "";
    }

    if (strcmp(node->name, "Break") == 0) {
        addTAC("GOTO", NULL, NULL, "Loop_End", "goto Loop_End");
        return "";
    }

    if (strcmp(node->name, "Return") == 0) {
        char *val = generateTAC(node->left);
        char buf[100];
        sprintf(buf, "return %s", val);
        addTAC("RETURN", val, NULL, NULL, buf);
        return "";
    }

    if (strcmp(node->name, "FunctionDefinition") == 0) {
        addTAC("FUNC_BEGIN", NULL, NULL, NULL, "\nfunc_begin:");
        generateTAC(node->right);
        addTAC("FUNC_END", NULL, NULL, NULL, "func_end\n");
        return "";
    }

    generateTAC(node->left);
    generateTAC(node->right);
    return "";
}

void printRawTAC() {
    printf("=========================================\n");
    printf(" PHASE 4: THREE-ADDRESS CODE (TAC)       \n");
    printf("=========================================\n");
    for (int i = 0; i < tacCount; i++) {
        if (tacList[i].op && strcmp(tacList[i].op, "LABEL") == 0)
            printf("%s\n", tacList[i].raw);
        else
            printf("    %s\n", tacList[i].raw);
    }
    printf("=========================================\n\n");
}