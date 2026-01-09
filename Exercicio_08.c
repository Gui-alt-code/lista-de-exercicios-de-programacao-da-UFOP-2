// Questão 8. Escreva um algoritmo utilizando a linguagem C que imprima o quadrado dos números no intervalo fechado de 1 a 20.

#include <stdio.h>

int main(void) {

    for(int i = 1; i <= 20; i++) {
        printf("O quadrado do número %d é: %d.\n", i, i*i);
    }
    return 0;
}