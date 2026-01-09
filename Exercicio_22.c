//  Questão 22. Ler um numero inteiro de 0 a 255 , determinar e escrever o carácter correspondente do código ASCII.

// Na tabela ASCII, os caracteres visíveis estão no intervalo:

// de 32 a 126
// (espaço até ~)

// Antes disso (0–31) são controles.
// 127 é DEL (controle).
// Depois de 127 depende da codificação, mas geralmente não é ASCII padrão.

#include <stdio.h>

int main(void) {

    int numero;

    printf("Digite um numero inteiro entre 0 a 255: ");
    scanf("%d", &numero);

    if(numero < 0 || numero > 255) {
        printf("O valor digitado por você não se encontra no espaço estabelecido, teste o código novamente com outro valor.");
        return 0;
    }

    if(numero < 32 || numero > 126) {
        printf("O número em questão, se encontra fora dos caracteres imprimíveis, teste o código novamente com outro valor.");
        return 0;
    }

    printf("O valor ASCII associado a %d é: %c", numero, numero);
    
    return 0;
}