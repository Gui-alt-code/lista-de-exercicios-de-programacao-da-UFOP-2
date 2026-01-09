//  Questão 24. Ler um caracter, determinar e escrever o seu antecessor e seu sucessor na tabela ASCII.

#include <stdio.h>

int main(void) {

    char caracter;
    int sucessor;
    int antecessor;

    printf("Digite um caracter: ");
    scanf(" %c", &caracter);

    printf("O valor correspondente a %c na tabela ASCII é: %d.\n", caracter, caracter);

    sucessor = caracter + 1;

    antecessor = caracter - 1;

    printf("Ademais, os números sucessores e antecessores deste são, respectivamente: %d e %d", sucessor, antecessor);

    return 0;

}