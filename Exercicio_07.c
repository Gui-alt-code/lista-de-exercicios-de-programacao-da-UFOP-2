// Questão 7. Escreva um algoritmo utilizando a linguagem C que imprima os 100 primeiros números ímpares.

#include <stdio.h>

int main(void) {

    for(int i = 1; i <= 200; i++) {
        if(i % 2 != 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}