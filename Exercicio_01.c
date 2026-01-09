// Questão 1. Escreva um algoritmo utilizando a linguagem C que imprima todos os números inteiros de 0 a 50.

// Para compilar o código use: gcc Exercicio_01.c -o Exercicio_01.exe

// Para testar o código use: Exercicio_01.exe

#include <stdio.h>

int main(void) {

    int numero = 50;

    for(int i = 0; i <= numero; i++) {
        printf("%d\n", i);
    }

    return 0;
}