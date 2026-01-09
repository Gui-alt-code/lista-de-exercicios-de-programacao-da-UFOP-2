//  Questão 34. Escreva um programa que leia vários números e encerre a leitura com 0 e imprima o maior, o menor e a média aritmética dos números. O número 0 (zero) não faz parte da sequência.

#include <stdio.h>

int main(void) {

    float numero;
    int contador;
    float maior;
    float menor;
    float media;
    float somatorio;

    printf("Digite um número: ");
    scanf("%f", &numero);
    
    maior = numero;
    menor = numero;
    somatorio = numero;
    contador = 1;
    
    while(numero != 0) {

        printf("Digite um número: ");
        scanf("%f", &numero);

        if(numero == 0) {
            break;
        }

        if (numero > maior) {
            maior = numero;
        }

        if (numero < menor) {
            menor = numero;
        }

        somatorio = somatorio + numero;

        contador++;

        media = somatorio / contador;
    }

    printf("O maior número digitado foi: %f\n", maior);
    printf("O menor número digitado foi: %f\n", menor);
    printf("A média aritmética dos números é igual a: %f\n", media);

}