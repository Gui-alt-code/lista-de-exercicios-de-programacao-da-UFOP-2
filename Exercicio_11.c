// Questão 11. Criar um algoritmo utilizando a linguagem C que leia um número (NUM), e depois leia NUM números inteiros e imprima o maior deles. Suponha que todos os números lidos serão positivos.

#include <stdio.h>

// int main(void) {

//     int numero;
//     int valor;
//     int maior = 0;

//     printf("Digite um número inteiro qualquer: ");

//     scanf("%d", &numero);

//     for(int i = 1; i <= numero; i++) {

//         printf("Digite um número: ");

//         scanf("%d", &valor);

//         if(valor > maior) {
//             maior = valor;
//         }
        
//     }

//     printf("O maior valor digitado foi: %d", maior);

//     return 0;
// }

int main(void) {

    int numero, valor;
    int contador = 1;
    int quantidade_de_termos;
    int maior = 0;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("Digite a quantidade de números desejada: ");
    scanf("%d", &quantidade_de_termos);

    while(contador <= quantidade_de_termos) {

        printf("Digite um valor inteiro qualquer: ");
        scanf("%d", &valor);

        if(valor > maior) {
            maior = valor;
        }

        contador++;
    }

    printf("O maior número digitado foi: %d", maior);

    return 0;
}