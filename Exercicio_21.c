//  Questão 21. Ler um carácter, determinar e escrever o seu código ASCII.

// No geral, pode-se dizer que o código ASCII se trata de um padrão numérico que associa números inteiros a caracteres (letras, números, símbolos e comandos)

#include <stdio.h>

int main(void) {

    char caracter;

    printf("Digite um caractére: ");

    scanf(" %c", &caracter);

    printf("O código ASCII de %c é: %d", caracter, caracter);

    return 0;
}