//  Questão 14. Utilizando o desvio condicional switch, codifique que um programa que leia um caractere de operação aritmética (+,-, *, /), dois números e exiba na tela a operação, seguida do seu resultado.

#include <stdio.h>

int main(void) {

    float valorum;
    float valordois;
    char caractere;

    printf("Digite um valor: ");
    scanf("%f", &valorum);

    printf("Digite um segundo valor: ");
    scanf("%f", &valordois);

    printf("Digite o caractere da operação que você deseja realizar (+, -, *, /): ");
    scanf(" %c", &caractere);

    switch(caractere) {

        case '+':
        
            printf("A operação escolhida foi adição.\n");
            float soma = valorum + valordois;
            printf("%.1f + %.1f = %.1f", valorum, valordois, soma);
            break;
        
        case '-':
        
            printf("A operação escolhida foi subtração.\n");
            float subtracao = valorum - valordois;
            printf("%.1f - %.1f = %.1f", valorum, valordois, subtracao);
            break;

        case '*':
 
            printf("A operação escolhida foi multiplicação.\n");
            float multiplicacao = valorum * valordois;
            printf("%.1f * %.1f = %.1f", valorum, valordois, multiplicacao);
            break;

        case '/':
        
            printf("A operação escolhida foi divisão.\n");
            if(valordois == 0) {
                printf("Divisões com o valor 0, não são permitidas! Teste o código novamente com outro valor.");
                break;
            }
            float divisao = valorum / valordois;
            printf("%.1f / %.1f = %.1f", valorum, valordois, divisao);
            break;
        
        default: 
        
            printf("Caractére não reconhecido, tente novamente.");
            break;
        
    }

    return 0;
}
