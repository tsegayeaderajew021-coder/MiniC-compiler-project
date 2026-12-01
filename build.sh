#!/bin/bash
bison -d parser.y
flex lexer.l
gcc lex.yy.c parser.tab.c src/ast.c src/semantic.c src/icg.c src/optimizer.c src/codegen.c main.c -I. -o minic.exe
./minic.exe < test.mc