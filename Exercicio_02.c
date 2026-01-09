// Questão 2. Escreva um algoritmo utilizando a linguagem C que imprima todos os números inteiros do intervalo fechado de 1 a 100.

#include <stdio.h>

int main(void) {

    int numero = 100;

    for(int i = 1; i <= numero; i++) {
        printf("%d\n", i);
    }

    return 0;
}
