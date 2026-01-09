// Questão 6. Escreva um algoritmo utilizando a linguagem C que imprima todos os números pares do intervalo fechado de 1 a 100.

#include <stdio.h>

int main(void) {

    for(int i = 1; i <= 100; i++) {
        if(i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}
