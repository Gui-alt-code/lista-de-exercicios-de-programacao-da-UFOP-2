// Questão 10. Escreva um algoritmo utilizando a linguagem C que receba dez números do usuário e imprima o quadrado de cada número.

#include <stdio.h>

// int main(void) {

//     for(int i = 1; i <= 10; i++) {

//         float numero;

//         printf("Digite um número: ");

//         scanf("%f", &numero);

//         float valoraoquadrado = numero * numero;

//         printf("O valor do número digitado: %.0f, ao quadrado, é igual a %.0f\n", numero, valoraoquadrado);
//     }

//     return 0;
// }

int main(void) {

    int contador = 1;
    int valor;

    while(contador <= 10) {

        printf("Digite um valor: ");
        scanf("%d", &valor);

        printf("O valor digitador foi: %d. Ademais, o quadrado de tal valor é %d\n", valor, valor * valor);
    
        contador++;

    }

    return 0;
}

