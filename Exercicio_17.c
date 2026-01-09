//  Questão 17. Codifique um programa que leia um caractere (C, c, F ou f) indicando a unidade de medida da temperatura de entrada e uma temperatura de entrada. O programa deve realizar a conversão da temperatura inserida, da unidade de entrada para a outra unidade disponível, utilizando a seguinte fórmula de Conversão: C = (5 / 9) * (F * 32). A saída do programa  deve exigir a temperatura após conversão, com 2 casas decimais, e a unidade da temperatura após conversão.

// No enunciado, está escrito:

// C = (5 / 9) * (F * 32)

// Essa fórmula está errada (provavelmente erro de digitação).

// A fórmula correta é:

// De Fahrenheit → Celsius:

// C = (F - 32) * 5 / 9;

// De Celsius → Fahrenheit:

// F = (C * 9 / 5) + 32;

#include <stdio.h>

int main(void) {

    char unidade;
    float valor;
    float celsius;
    float fahrenheit;

    printf("Digite o caractere de medida da temperatura de entrada (C, c, F ou f): ");
    scanf(" %c", &unidade);

    if(unidade != 'C' && unidade != 'c' && unidade != 'F' && unidade != 'f') {
        printf("Medida de temperatura não reconhecida, teste o código novamente com as medidas apresentadas anteriormente.");
        return 0;
    }

    if(unidade == 'C' || unidade == 'c') {
        printf("A medida de entrada de temperatura escolhida foi Celsius.\n");
    } else {
        printf("A medida de entrada de temperatura escolhida foi Fahrenheit.\n");
    }

    printf("Digite o valor da temperatura de entrada: ");
    scanf("%f", &valor);

    if (unidade == 'C' || unidade == 'c') {

        fahrenheit = (valor * 9 / 5 ) + 32;
        printf("Sua temperatura de %.02f graus celsius, após a conversão para fahrenheit, ficou igual a %.02f graus fahrenheit.\n", valor, fahrenheit);
        return 0;

    } else {
        celsius = (valor - 32) * 5 / 9;
        printf("Sua temperatura de %.02f graus fahrenheit, após a conversão para celsius, ficou igual a %.02f graus celsius\n", valor, celsius);
    }
    

    return 0;
}
