//  Questão 32. Faça um programa que imprima os L primeiros elementos da serie de Fibonacci. Utilize a estrutura de repetição while.

// “Imprima os L primeiros elementos da série de Fibonacci.”

// Isso significa:

// Você deve imprimir uma quantidade fixa de termos (por exemplo, se L = 5 → imprimir 5 termos).

// Não depende do valor dos números, e sim da quantidade.

#include <stdio.h>

int main(void) {

    int numerodetermos, primeirotermo, segundotermo, somatorio;

    printf("Digite o número de termos que você deseja que sejam impressos em sua série de Fibonacci: ");
    scanf("%d", &numerodetermos);

    printf("Digite o primeiro termo de sua série de Fibonacci: ");
    scanf("%d", &primeirotermo);

    printf("Digite o segundo termo de sua série de Fibonacci: ");
    scanf("%d", &segundotermo);

    somatorio = primeirotermo + segundotermo;

    int contador = 1;

    while (contador <= numerodetermos) {

        printf("%d\n", somatorio);

        primeirotermo = segundotermo;
        segundotermo = somatorio;

        somatorio = primeirotermo + segundotermo;

        contador++;

    }
    
    return 0;

}
