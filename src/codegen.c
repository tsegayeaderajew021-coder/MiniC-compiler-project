#include <stdio.h>
#include <string.h>
#include "codegen.h"
#include "icg.h"

void generateAssembly() {
    printf("=========================================\n");
    printf(" PHASE 6: TARGET CODE GENERATION         \n");
    printf(" (Assembly Language Code - x86/MIPS-like)\n");
    printf("=========================================\n");

    for (int i = 0; i < tacCount; i++) {
        TACInstruction t = tacList[i];
        if (!t.op) continue;

        if (strcmp(t.op, "LABEL") == 0) {
            printf("%s\n", t.res);
        }
        else if (strcmp(t.op, "=") == 0) {
            printf("    MOV R0, %s\n", t.arg1);
            printf("    MOV [%s], R0\n", t.res);
        }
        else if (strcmp(t.op, "+") == 0) {
            printf("    MOV R0, %s\n", t.arg1);
            printf("    ADD R0, %s\n", t.arg2);
            printf("    MOV [%s], R0\n", t.res);
        }
        else if (strcmp(t.op, "-") == 0) {
            printf("    MOV R0, %s\n", t.arg1);
            printf("    SUB R0, %s\n", t.arg2);
            printf("    MOV [%s], R0\n", t.res);
        }
        else if (strcmp(t.op, "*") == 0) {
            printf("    MOV R0, %s\n", t.arg1);
            printf("    MUL R0, %s\n", t.arg2);
            printf("    MOV [%s], R0\n", t.res);
        }
        else if (strcmp(t.op, "/") == 0) {
            printf("    MOV R0, %s\n", t.arg1);
            printf("    DIV R0, %s\n", t.arg2);
            printf("    MOV [%s], R0\n", t.res);
        }
        else if (strcmp(t.op, "<") == 0 || strcmp(t.op, ">") == 0 || strcmp(t.op, "==") == 0) {
            printf("    MOV R1, %s\n", t.arg1);
            printf("    CMP R1, %s\n", t.arg2);
            if (strcmp(t.op, "<") == 0)  printf("    SETL [%s]\n", t.res);
            if (strcmp(t.op, ">") == 0)  printf("    SETG [%s]\n", t.res);
            if (strcmp(t.op, "==") == 0) printf("    SETE [%s]\n", t.res);
        }
        else if (strcmp(t.op, "IF_GOTO") == 0) {
            printf("    CMP [%s], 1\n", t.arg1);
            printf("    JE %s\n", t.res);
        }
        else if (strcmp(t.op, "GOTO") == 0) {
            printf("    JMP %s\n", t.res);
        }
        else if (strcmp(t.op, "FUNC_BEGIN") == 0) {
            printf("\n_start_function:\n");
            printf("    PUSH EBP\n");
            printf("    MOV EBP, ESP\n");
        }
        else if (strcmp(t.op, "FUNC_END") == 0) {
            printf("    MOV ESP, EBP\n");
            printf("    POP EBP\n");
            printf("    RET\n\n");
        }
    }
    printf("=========================================\n");
}