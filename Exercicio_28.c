//  Questão 28. Fazer um programa para ler n números inteiros e imprimir a soma deles. O n valor deve ser lido do teclado.

// Se o usuário digitar n = 4, ele deve digitar depois 4 números.

#include <stdio.h>

int main(void) {

    int valor_n;

    printf("Digite a quantidade de números inteiros que você deseja somar: ");
    scanf("%d", &valor_n);

    int valores;
    int somatorio = 0;

    for (int i = 0; i < valor_n; i++) {

        printf("Digite um número: ");
        scanf("%d", &valores);

        somatorio = somatorio + valores;
    }

    printf("A soma da quantidade de números igual a %d resulta no valor %d", valor_n, somatorio);

}