// Ana tem 1,30 m e cresce 4 cm por ano.
// Bruno tem 1,45 m e cresce 1 cm por ano.

// Em quantos anos Ana ficará maior que Bruno?

// ➡️ Tarefa: escreva somente o bloco do while, igual fizemos antes.

// Você deve incluir:

// o crescimento anual de Ana

// o crescimento anual de Bruno

// o contador de anos

#include <stdio.h>

int main(void) {

    float altura_atual_de_ana = 1.30;

    float altura_atual_de_bruno = 1.45;

    float valor_do_crescimento_de_ana = 0.04;

    float valor_do_crescimento_de_bruno = 0.01;

    int contador = 0;

    while (altura_atual_de_ana < altura_atual_de_bruno) {

        altura_atual_de_ana = altura_atual_de_ana + valor_do_crescimento_de_ana;

        altura_atual_de_bruno = altura_atual_de_bruno + valor_do_crescimento_de_bruno;

        contador++;

        printf("Em %d ano(s), a altura de Ana mudou para: %.2f\n", contador, altura_atual_de_ana);
        printf("Em %d ano(s), a altura de Bruno mudou para: %.2f\n", contador, altura_atual_de_bruno);

    }

    printf("Ana ficará maior que Bruno em %d anos.", contador);

    return 0;
}