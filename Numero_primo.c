// Crie um algoritmo que identifique se um número é primo ou não.

#include <stdio.h>

int main(void) {

    int numero;
    int divisores = 0;

    printf("Digite um número inteiro:");
    scanf("%d", &numero);

    if(numero == 0) {
        printf("O número 0 não é um número primo, teste o código novamente com outro valor.");
        return 0;
    }

    if(numero == 1) {
        printf("O número 1 não é um número primo, teste o código novamente com outro valor.");
        return 0;
    }

    for(int i = 1; i <= numero; i++) {
        if(numero % i == 0) {
            printf("O número %d apresenta o seguinte divisor: %d\n", numero, i);
            divisores++;
        }
    }

    if(divisores == 2) {
        printf("O número %d se trata de um número primo.\n", numero);
    } else {
        printf("O número %d não se trata de um número primo.\n", numero);
    }

    return 0;
}