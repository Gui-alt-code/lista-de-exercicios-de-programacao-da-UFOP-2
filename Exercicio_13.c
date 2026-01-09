//  Questão 13. Escreva um algoritmo utilizando a linguagem C que leia 20 números e imprima a soma dos positivos e o total de números negativos.

#include <stdio.h>

int main(void) {

    int numeros;
    int somatoriopositivos = 0;
    int numerosnegativos = 0;

    for(int i = 1; i <= 20; i++) {

        printf("Digite um número: ");

        scanf("%d", &numeros);

        if(numeros > 0) {
            somatoriopositivos = somatoriopositivos + numeros;
        } else {
            numerosnegativos++;
        }
    }

    printf("O somatório dos números positivos é igual a: %d\n", somatoriopositivos);
    printf("O total de números negativos presentes nos números digitados são: %d\n", numerosnegativos);

    return 0;
}