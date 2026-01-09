// Questão 27. Ler um caracter e a medida do raio de um círculo.

// i- Se o caracter lido for T, calcular e escrever a área do triângulo inscrito.

// Já que só foi requisitado o raio de um círculo, vamos assumir que se trata de um triângulo equilátero.
// Para triângulos equiláteros inscritos, a área é dada por Área = (3 x (R x R) x raiz quadrada de 3) / 4

// ii- Se for Q, calcular e escrever a área do quadrado inscrito.

// Área do quadrado inscrito = 2 x (Raio x Raio)

// iii- Se for H, calcular e escrever a área do hexágono inscrito.

// Área do hexágono inscrito = (3 x (Raio x Raio) x raiz quadrada de 3) / 2

// iv- Se for outro carácter que não estes, escrever uma mensagem apropriada.

#include <stdio.h>
#include <math.h>

int main(void) {

    char caracter;
    float raio_do_circulo, area_do_triangulo_inscrito, area_do_quadrado_inscrito, area_do_hexagono_inscrito;

    printf("Dentre as opções a seguir: T, Q e H, digite uma delas: ");
    scanf(" %c", &caracter);

    if (caracter != 'T' && caracter != 'Q' && caracter != 'H') {
        printf("Caractere não reconhecido, teste o código novamente e digite uma das opções apresentadas");
        return 0;
    }

    printf("Digite o valor da medida do raio de seu círculo: ");
    scanf("%f", &raio_do_circulo);
    
    if (caracter == 'T') {

        area_do_triangulo_inscrito = (3 * pow(raio_do_circulo, 2) * sqrt(3)) / 4;
        printf("A área do triângulo inscrito de raio de círculo igual a %.2f, é igual: %.2f", raio_do_circulo, area_do_triangulo_inscrito);

    } else if (caracter == 'Q') {

        area_do_quadrado_inscrito = 2 * pow(raio_do_circulo, 2);
        printf("A área do quadrado inscrito de raio de círculo igual a %.2f, é igual: %.2f", raio_do_circulo, area_do_quadrado_inscrito);

    } else {

        area_do_hexagono_inscrito = (3 * pow(raio_do_circulo, 2) * sqrt(3)) /2;
        printf("A área do hexágono inscrito de raio de círculo igual a %.2f, é igual: %.2f", raio_do_circulo, area_do_hexagono_inscrito);

    }

    return 0;
}