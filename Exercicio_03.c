// Questão 3. Escreva um algoritmo utilizando a linguagem C que imprima todos os números inteiros de 100 a 1 (em ordem decrescente).

#include <stdio.h> 

int main(void) {

    int numero = 1;

    for(int i = 100; i >= numero;  i--) {
        printf("%d\n", i);
    }

    return 0;
}