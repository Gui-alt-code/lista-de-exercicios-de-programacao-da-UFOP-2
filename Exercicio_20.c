//  Questão 20. Codifique que um programa que leia três números e imprima o maior deles.

#include <stdio.h>

int main(void) {

    int numeroum;
    int numerodois;
    int numerotres;

    int maior = 0;

    printf("Digite um número: ");
    scanf("%d", &numeroum);

    maior = numeroum;

    printf("Digite um segundo número: ");
    scanf("%d", &numerodois);

    if(maior < numerodois) {
        maior = numerodois;
    }

    printf("Digite um terceiro número: ");
    scanf("%d", &numerotres);

    if (maior < numerotres) {
        maior = numerotres;
    }
    
    printf("Os valores digitados por você foram: %d, %d e %d. Ademais, o maior valor entre os três é: %d.", numeroum, numerodois, numerotres, maior);

    return 0;
}
