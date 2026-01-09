//  Questão 29. Faça um programa que receba números do usuário e imprima o triplo de cada número. O algoritmo deve encerrar quando o número -999 for digitado.

#include <stdio.h>

int main(void) {

    float numero = 0;
    float triplo;

    while (numero != -999) {

        printf("Digite um número: ");
        scanf("%f", &numero);

        if(numero == -999) {
            break;
        }

        triplo = numero * 3.0;
        printf("O triplo do número %f é igual a: %f.\n", numero, triplo);

    }
    
    return 0;
}