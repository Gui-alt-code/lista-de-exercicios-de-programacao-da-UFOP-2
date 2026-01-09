// Crie um código que calcule o fatorial de um número

#include <stdio.h>

int main(void) {

    int numero;

    printf("Digite um número: ");

    scanf("%d", &numero);

    int fatorial = 1;

    for(int i = 1; i <= numero; i++) {

        fatorial = fatorial * i;

    }

    printf("O fatorial de seu número %d é igual: %d.\n", numero, fatorial);

    return 0;
}