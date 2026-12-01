#include <stdio.h>
#include <stdlib.h>
#include "src/ast.h"
#include "src/semantic.h"
#include "src/icg.h"
#include "src/optimizer.h"
#include "src/codegen.h"

extern int yyparse();
extern ASTNode *root;

int main() {
    printf("=========================================\n");
    printf(" PHASE 1: LEXICAL ANALYSIS (Tokens)      \n");
    printf("=========================================\n");

    if (yyparse() == 0) {
        printf("\n=========================================\n");
        printf(" PHASE 2: SYNTAX ANALYSIS (Parse Tree)   \n");
        printf("=========================================\n");
        if (root != NULL) {
            printTree(root, 0);
        }
        printf("\n>>> Parsing Successful! <<<\n");

        /* PHASE 3 */
        printf("\n=========================================\n");
        printf(" PHASE 3: SEMANTIC ANALYSIS              \n");
        printf("=========================================\n");
        checkSemantics(root);
        printSymbolTable();

        if (semanticErrors == 0) {
            printf(">>> Semantic Analysis Successful! No Errors. <<<\n\n");

            /* PHASE 4 */
            generateTAC(root);
            printRawTAC();

            /* PHASE 5 */
            optimizeCode();

            /* PHASE 6 */
            generateAssembly();

            printf("\n>>> ALL 6 COMPILER PHASES COMPLETED SUCCESSFULLY! <<<\n");
        } else {
            printf(">>> Semantic Analysis Failed with %d error(s)! Stopping pipeline. <<<\n", semanticErrors);
        }
    } else {
        printf("\n>>> Parsing Failed! <<<\n");
    }
    return 0;
}