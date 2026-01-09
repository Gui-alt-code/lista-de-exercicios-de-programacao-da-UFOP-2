//  Questão 26. Ler um número inteiro.

//  i- Se ele for 1 ou 2, ler as medidas dos lados de um retângulo, calcular e escrever a área do círculo circunscrito a este retângulo.
// ii- Se for 3 ou 4 ou 5, ler a medida do raio de um círculo. Calcular e escrever a área do quadrado inscrito no mesmo.
// iii- Se for outro número inteiro que não estes, ler a medida do lado de um quadrado, calcular e escrever a área da coroa circular formada pelo círculo inscrito e circunscrito a este quadrado.

#include <stdio.h>
#include <math.h>

int main(void) {

    int numero_inteiro;

    float base_do_retangulo, altura_do_retangulo, area_do_circulo_circunscrito_do_retangulo;

    float raio_do_circulo, area_do_quadrado_inscrito_do_circulo;

    float medida_do_lado_de_um_quadrado, area_da_coroa_circular;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero_inteiro);

    switch(numero_inteiro) {

        case 1:
        case 2:
    
        printf("Digite a base de seu retângulo: ");
        scanf("%f", &base_do_retangulo);

        printf("Digite a altura de seu retângulo: ");
        scanf("%f", &altura_do_retangulo);

        area_do_circulo_circunscrito_do_retangulo = 3.14 * (pow(base_do_retangulo, 2) + pow(altura_do_retangulo, 2)) / 4;
        printf("A área do círculo circunscrito do retângulo de base %.2f e altura %.2f, é igual a: %.2f", base_do_retangulo, altura_do_retangulo, area_do_circulo_circunscrito_do_retangulo);

        break;

        case 3:
        case 4: 
        case 5:

        printf("Digite a medida do raio de seu círculo: ");
        scanf("%f", &raio_do_circulo);

        area_do_quadrado_inscrito_do_circulo = 2 * (pow(raio_do_circulo, 2));

        printf("A área do quadrado inscrito em um círculo de raio %.2f é dada por %.2f", raio_do_circulo, area_do_quadrado_inscrito_do_circulo);

        break;

        default:

        printf("Digite a medida do lado de seu quadrado: ");
        scanf("%f", &medida_do_lado_de_um_quadrado);

        area_da_coroa_circular = 3.14 * (pow(medida_do_lado_de_um_quadrado, 2)) / 4;

        printf("A área da coroa circular de seu quadrado de lados iguais a %.2f é igual a: %.2f", medida_do_lado_de_um_quadrado, area_da_coroa_circular);

    }

    return 0;
}




