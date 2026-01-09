//  Questão 36. Chico tem 1,50m e cresce 2 centímetros por ano, enquanto Juca tem 1,10m e cresce 3 centímetros por ano. Escreva um programa que calcule iterativamente e imprima quantos anos serão necessários para que Juca seja maior que Chico.

#include <stdio.h>

int main(void) {

    float altura_do_chico = 1.50;
    float altura_do_juca = 1.10;

    float valor_do_crescimento_do_chico = 0.02;
    float valor_do_crescimento_do_juca = 0.03;

    int contador = 0;

    while (altura_do_juca < altura_do_chico) {

        altura_do_juca = altura_do_juca + valor_do_crescimento_do_juca;

        altura_do_chico = altura_do_chico + valor_do_crescimento_do_chico;

        contador++;

    }

    printf("Foram necessários %d anos para o Juca ser maior que o Chico", contador);

    return 0;
}
