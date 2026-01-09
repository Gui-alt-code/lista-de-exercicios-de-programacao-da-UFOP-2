//  Questão 12. Criar um algoritmo utilizando a linguagem C que leia os limites inferior e superior de umintervalo e imprima todos os números pares no intervalo aberto e seu somatório. Suponha que os dados digitados são para  um intervalo crescente, ou seja, o primeiro valor é menor que o segundo.

// Intervalo aberto

// Quando o enunciado diz “intervalo aberto”, significa que os limites não entram no cálculo.

// ou seja, eu não posso incluir os limites, por exemplo, eu coloquei 2, devo começar em 3 

#include <stdio.h>

int main(void) {

    int limiteinferior;
    int limitesuperior;
    int somatorio = 0;

    printf("Digite um número limite inferior: ");
    scanf("%d", &limiteinferior);

    printf("Digite um número limite superior: ");
    scanf("%d", &limitesuperior);

    if(limiteinferior > limitesuperior) {
        printf("O número do limite inferior não pode ultrapassar o valor do limite superior, tente o código novamente com outros valores.");
        return 0;
    }

    for(int i = limiteinferior + 1; i <= limitesuperior - 1; i++) {
        if(i % 2 == 0) {
            printf("%d\n", i);
            somatorio = somatorio+i;
        }
    }

    printf("O somatório de todos os elementos pares no intervalo de %d e %d é igual a: %d", limiteinferior, limitesuperior, somatorio);

    return 0;
}