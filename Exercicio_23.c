// Questão 23. Ler um carácter maiúsculo de A a Z, determinar e escrever o carácter minúsculo correspondente.

// 🔍 Mini-reflexão

// Quando você usa:

// if (isupper(caracter))

// Você garante que:

// O usuário digitou uma letra

// E ela está em maiúsculo

// Independente da tabela ASCII específica
// (porque isupper() funciona de forma portátil)

// Ou seja: você resolveu exatamente a limitação que o exercício pedia.

#include <stdio.h>
#include <ctype.h>

int main(void) {

    char caracter;
    char minusculo;

    printf("Digite um caracter maiúsculo de A a Z: ");
    scanf(" %c", &caracter);

    if(isupper(caracter)) {

    minusculo = tolower(caracter);

    printf("O caractere minúsculo correspondente a %c é: %c", caracter, minusculo);

    } else {

    printf("O caracter não se trata de um caracter maiúsculo entre A a Z");

    }

    return 0;
}