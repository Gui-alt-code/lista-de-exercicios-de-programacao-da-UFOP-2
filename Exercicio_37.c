//  Questão 37. Na usina de Angra dos Reis, os técnicos analisam a perda de massa de um material radioativo. Sabendo-se que este perde 25% de sua  massa a cada 30 segundos. Escreva um programa que calcule iterativamente e imprima o tempo necessário para que a massa deste material se torne menor que 0,10 grama. O algoritmo pode calcular o tempo para várias massas.

#include <stdio.h>

int main(void) {

    float massa_de_material_radioativo;

    printf("Digite a quantidade atual de massa radioativa do material em questão: ");
    scanf("%f", &massa_de_material_radioativo);

    if(massa_de_material_radioativo < 0.10) {
        printf("A quantidade de massa radioativa digitada se encontra já dentro do valor seguro.");
        return 0;
    }

    float contador = 0; // representa 1 minuto.

    float taxa_de_perda = 0.75;

    while(massa_de_material_radioativo > 0.10) {

        massa_de_material_radioativo = massa_de_material_radioativo * taxa_de_perda;
        
        contador = contador + 0.5;

    }

    printf("Será necessário %.2f minutos para que a massa deste material se torne menor que 0,10 gramas.", contador);

    return 0;

}