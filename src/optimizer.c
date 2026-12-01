#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "optimizer.h"
#include "icg.h"

int isNumeric(char *str) {
    if (!str) return 0;
    for (int i = 0; str[i]; i++) {
        if (!isdigit(str[i]) && str[i] != '.') return 0;
    }
    return 1;
}

void optimizeCode() {
    printf("=========================================\n");
    printf(" PHASE 5: CODE OPTIMIZATION              \n");
    printf(" (Constant Folding & Redundant Removal)  \n");
    printf("=========================================\n");

    for (int i = 0; i < tacCount; i++) {
        if (tacList[i].op && (strcmp(tacList[i].op, "+") == 0 ||
                              strcmp(tacList[i].op, "-") == 0 ||
                              strcmp(tacList[i].op, "*") == 0 ||
                              strcmp(tacList[i].op, "/") == 0)) {
            if (isNumeric(tacList[i].arg1) && isNumeric(tacList[i].arg2)) {
                int a = atoi(tacList[i].arg1);
                int b = atoi(tacList[i].arg2);
                int res = 0;
                if (strcmp(tacList[i].op, "+") == 0) res = a + b;
                else if (strcmp(tacList[i].op, "-") == 0) res = a - b;
                else if (strcmp(tacList[i].op, "*") == 0) res = a * b;
                else if (strcmp(tacList[i].op, "/") == 0 && b != 0) res = a / b;

                char buf[100];
                sprintf(buf, "%s = %d  [Optimized: Constant Folding]", tacList[i].res, res);
                free(tacList[i].raw);
                tacList[i].raw = strdup(buf);
            }
        }

        if (tacList[i].op && strcmp(tacList[i].op, "LABEL") == 0)
            printf("%s\n", tacList[i].raw);
        else
            printf("    %s\n", tacList[i].raw);
    }
    printf("=========================================\n\n");
}