// Questão 30. Faça um programa que receba números do usuário enquanto eles forem positivos e ao fim o algoritmo deve imprimir quantos números foram digitados.

#include <stdio.h>

int main(void) {

    float numero;
    float numeros = 0;

    while (numero > 0) {

        printf("Digite um número: ");
        scanf("%f", &numero);

        numeros++;
    }

    printf("A quantidade de números impressos foi: %f", numeros-1);

    return 0;
}
