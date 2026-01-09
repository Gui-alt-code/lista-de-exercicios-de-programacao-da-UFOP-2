//  Questão 16. Utilizando o desvio condicional switch, codifique um programa que leia a nota de um aluno e exiba o conceito correspondente, segundo as seguintes regras:

//  As notas 10 e 9 equivalem ao conceito A;
//  As notas 8 e 7 equivalem ao conceito B;
//  As notas 6 e 5 equivalem ao conceito C;
//  Notas abaixo de 5 equivalem ao conceito D.

#include <stdio.h>

int main(void) {

    int numero;

    printf("Digite a nota do aluno: ");
    scanf("%d", &numero);

    switch (numero) {

        case 10:
        case 9:
            printf("O aluno tirou A.");
            break;

        case 8:
        case 7:
            printf("O aluno tirou B.");
            break;

        case 6:
        case 5:
            printf("O aluno tirou C.");
            break;

        case 4:
        case 3:
        case 2: 
        case 1:
        case 0:
            printf("O aluno tirou D");
            break;

        default:
            printf("O valor da nota do aluno ultrapassa o valor estabelecido, tente o código novamente com outro valor.");
            break;

    }

    return 0;
}