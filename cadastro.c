
#include <stdio.h>
#include <string.h>
#include "aluno.h"

int cadastrarAluno(Aluno alunos[], int *quantidade) {

    // Verifica se o limite foi atingido
    if (*quantidade >= MAX_ALUNOS) {
        printf("\nLimite máximo de alunos atingido!\n");
        return 0;
    }

    printf("\n===== CADASTRO DE ALUNO =====\n");

    // Solicita o nome
    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]", alunos[*quantidade].nome);

    // Solicita a matrícula
    printf("Digite a matrícula do aluno: ");
    scanf(" %19s", alunos[*quantidade].matricula);

    // Verifica se a matrícula já existe
    for (int i = 0; i < *quantidade; i++) {

        if (strcmp(alunos[i].matricula,
                   alunos[*quantidade].matricula) == 0) {

            printf("\nEssa matrícula já está cadastrada!\n");
            return 0;
        }
    }

    // Inicializa as notas e a média
    for (int i = 0; i < 3; i++) {
        alunos[*quantidade].notas[i] = 0;
    }

    alunos[*quantidade].media = 0;
    strcpy(alunos[*quantidade].situacao, "Pendente");

    // Atualiza a quantidade de alunos
    (*quantidade)++;

    printf("\nAluno cadastrado com sucesso!\n");

    return 1;
}
