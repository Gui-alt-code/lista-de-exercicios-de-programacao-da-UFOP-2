// Questão 35. Os alunos de uma turma com NUM ALUNOS fizeram NUM PROV A provas. Leia cada uma das NUM PROV A provas feitas por  cada um dos NUM ALUNOS alunos. Imprima na tela: a média de cada aluno, a média da turma e o percentual dos alunos que tiveram média maior ou igual a 80%.

#include <stdio.h>

int main(void) {

    int quantidade_de_provas, alunos, nota_do_aluno, media_do_aluno, alunos_com_media;
    int media_da_turma = 0;
    int soma_das_notas_da_turma = 0;
    int somatorio = 0;
    
    printf("Me informe a quantidade de alunos: ");
    scanf("%d", &alunos);

    printf("Me informe a quantidade de provas realizadas pelos %d alunos: ", alunos);
    scanf("%d", &quantidade_de_provas);

    for(int i = 1; i <= alunos; i++) { // for que irá percorrer todos os alunos

        somatorio = 0; // Se o somatório NÃO for zerado no início de cada aluno, as notas do aluno anterior continuam acumuladas, e isso faz a média do próximo aluno ficar maior do que deveria.

        for(int j = 1; j <= quantidade_de_provas; j++) { // for que irá percorrer cada prova

            printf("Me informe a nota de sua prova: ");
            scanf("%d", &nota_do_aluno);

            somatorio = somatorio + nota_do_aluno;

        }

        media_do_aluno = somatorio / quantidade_de_provas;

        printf("A média do aluno foi: %d", media_do_aluno);

        soma_das_notas_da_turma = soma_das_notas_da_turma + media_do_aluno;

        media_da_turma = soma_das_notas_da_turma / alunos;

    }

        if(media_do_aluno >= media_da_turma * 0.8) {
            printf("O aluno apresenta uma média maior ou igual a 80 por cento.");
            alunos_com_media++;
        }

    return 0;
}


// Média ≥ 80% da nota máxima possível

// Isso só faria sentido se você tivesse definido explicitamente um valor máximo — por exemplo:

// Provas valem de 0 a 10

// Média máxima seria 10

// 80% da média máxima seria 8

// Aí ficaria:

// if (media_do_aluno >= maximo * 0.8)

// MAS:
// O enunciado não diz nada sobre nota máxima, escala ou porcentagem aplicada sobre outra coisa.

// 🎯 Conclusão (super importante)

// Se NÃO existir um limite máximo definido nas notas,
// “80%” só pode significar um valor “80 em 100”, que é a convenção usual.

// Então você deve comparar assim:

// if (media_do_aluno >= 80)
