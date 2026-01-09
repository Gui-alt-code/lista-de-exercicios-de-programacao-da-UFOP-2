// Questão 5. Escreva um algoritmo utilizando a linguagem C que imprima todos os números múltiplos de 5, no intervalo fechado de 1 a 500.

#include <stdio.h>

int main(void) {

    int numero = 500;

    for(int i = 1; i <= numero; i++) {
        if(i % 5 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}