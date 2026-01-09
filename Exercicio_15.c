//  Questão 15. Utilizando o desvio condicional switch, codifique um programa que leia um número de 1 a 12, indicativo um mês, e imprima o  nome do mês correspondente, por extenso.

#include <stdio.h>

int main(void) {

    int numero;

    printf("Digite um número entre 1 e 12: ");

    scanf("%d", &numero);

    switch(numero) {
        
        case 1:
            printf("JANEIRO.");
            break;

        case 2:
            printf("FEVEREIRO.");
            break;

        case 3:
            printf("MARÇO.");
            break;

        case 4:
            printf("ABRIL.");
            break;

        case 5:
            printf("MAIO.");
            break;

        case 6:
            printf("JUNHO.");
            break;

        case 7:
            printf("JULHO.");
            break;

        case 8:
            printf("AGOSTO.");
            break;

        case 9:
            printf("SETEMBRO.");
            break;

        case 10:
            printf("OUTUBRO.");
            break;

        case 11:
            printf("NOVEMBRO.");
            break;

        case 12:
            printf("DEZEMBRO.");
            break;

        default:
            printf("Valor não reconhecido, tente novamente.");
            break;
    }

    return 0;
}