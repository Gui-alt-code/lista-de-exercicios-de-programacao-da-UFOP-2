//  Questão 31. Faça um programa para calcular a média de um conjunto de valores inteiros e positivos, fornecidos pelo usuário através do teclado. Para finalizar o programa, o número 1 deve ser digitado.

#include <stdio.h>

int main(void) {

    int valor = 0;
    int somatorio = 0;
    int quantidadedetermos = 0;
    int media;

    while (valor != 1) {

        printf("Digite um valor: ");
        scanf("%d", &valor);

        somatorio = somatorio + valor;

        quantidadedetermos++;

    }

    media = (somatorio - 1) / (quantidadedetermos - 1);
    
    printf("A média dos valores passados é igual a: %d", media);

    return 0;
}