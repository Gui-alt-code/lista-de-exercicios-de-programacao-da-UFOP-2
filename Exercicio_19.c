//  Questão 19. Codifique um programa que leia um intervalo (deve-se ler o valor inferior e o valor superior do intervalo) e um número. O programa deve dizer se o número lido está dentro ou fora do intervalo informado.

#include <stdio.h>

int main(void) {

    float valormaximo;
    float valorminimo;
    float numero;

    printf("Digite o valor máximo de seu intervalo: ");
    scanf("%f", &valormaximo);

    printf("Digite o valor mínimo de seu intervalo: ");
    scanf("%f", &valorminimo);

    if(valorminimo > valormaximo) {
        printf("O valor mínimo de seu intervalo %.0f, não pode ser maior que o valor máximo %.0f estabelecido por você, teste o código novamente com outro valor.", valorminimo, valormaximo);
        return 0;
    }

    printf("Os valores mínimos e máximos estabelecidos por você são, respectivamente, %.0f e %.0f.\n", valorminimo, valormaximo);

    printf("Digite um número: ");
    scanf("%f", &numero);

    if(numero >= valorminimo && numero <= valormaximo) {
        printf("O número digitado %.0f, se encontra dentro do intervalo de %.0f e %.0f.", numero, valorminimo, valormaximo);
        return 0;
    } else {
        printf("O número digitado %.0f, não se encontra dentro do intervalo de %.0f e %.0f, teste o código novamente com outro valor.", numero, valorminimo, valormaximo);
        return 0;
    }

    return 0;
}