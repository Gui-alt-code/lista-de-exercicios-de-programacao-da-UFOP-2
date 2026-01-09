// Questão 25. Ler as medidas dos lados de um triângulo. Verificar e escrever se ele é EQUILÁTERO, ISÓSCELES OU ESCALENO.

#include <stdio.h>

int main(void) {

    float ladoum;
    float ladodois;
    float ladotres;

    printf("Digite um primeiro valor: ");
    scanf("%f", &ladoum);

    printf("Digite um segundo valor: ");
    scanf("%f", &ladodois);

    printf("Digite um terceiro valor: ");
    scanf("%f", &ladotres);

    if (ladoum == ladodois && ladoum == ladotres) {
        printf("Tendo em vista os valores passados, seu triângulo, se consiste em um triângulo equilátero de lados: %.2f, %.2f, %.2f.", ladoum, ladodois, ladotres);
    } else if (ladoum != ladodois && ladoum != ladotres) {
        printf("Tendo em vista os valores passados, seu triângulo, se consiste em um triângulo escaleno de lados: %.2f, %.2f e %.2f.", ladoum, ladodois, ladotres);
    } else {
        printf("Tendo em vista os valores passados, seu triângulo, se consiste em um triângulo isósceles de lados: %.2f, %.2f e %.2f.", ladoum, ladodois, ladotres);
    }

    return 0;
}