//  Questão 18. Codifique um programa que, dado um número, o classifique como par ou ímpar.

#include <stdio.h>

int main(void) {

    int numero;

    printf("Digite um número: ");

    scanf("%d", &numero);

    if(numero % 2 == 0) {
        printf("O número %d se trata de um número par.", numero);
    } else {
        printf("O número %d se trata de um número ímpar.", numero);
    }

    return 0;
}