//  Questão 33. Faça um programa que imprima todos os elementos da série de Fibonacci menores que L.

// 📌 O enunciado diz:

// “Imprima todos os elementos da série de Fibonacci menores que L.”

// Isso significa que você não vai imprimir a série inteira, mas somente os termos que forem menores que um valor L escolhido pelo usuário.

#include <stdio.h>

int main(void) {

    int numero, primeirotermo, segundotermo, somatorio;

    printf("Digite o número limite de sua série Fibonacci: ");
    scanf("%d", &numero);

    printf("Digite o primeiro termo da sua série Fibonacci: ");
    scanf("%d", &primeirotermo);

    printf("Digite o segundo termo de sua série Fibonacci: ");
    scanf("%d", &segundotermo);

    somatorio = primeirotermo + segundotermo;

    while(somatorio < numero) {

        printf("%d\n", somatorio);

        primeirotermo = segundotermo;

        segundotermo = somatorio;

        somatorio = primeirotermo + segundotermo;

    }

    return 0;
}