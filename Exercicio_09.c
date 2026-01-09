// Questão 9. Escreva um algoritmo utilizando a linguagem C que receba dez números do usuário e imprima a metade de cada número.

#include <stdio.h>

int main(void) {

    for(int i = 1; i <= 10; i++) {

        float numero;

        printf("Digite um número: ");

        scanf("%f", &numero);

        float metade = numero / 2;

        printf("A metade do número %.02f é igual a %.02f\n", numero, metade);
    }

    return 0;
}