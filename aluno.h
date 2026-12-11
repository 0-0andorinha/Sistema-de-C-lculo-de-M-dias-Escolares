
#ifndef ALUNO_H
#define ALUNO_H

#define MAX_ALUNOS 100

typedef struct {
    char nome[50];
    char matricula[20];
    float notas[3];
    float media;
    char situacao[20];
} Aluno;

// Funções do projeto
int cadastrarAluno(Aluno alunos[], int *quantidade);

void lancarNotas(Aluno alunos[], int quantidade);

float calcularMedia(Aluno aluno);

void verificarSituacao(Aluno *aluno);

void consultarAluno(Aluno alunos[], int quantidade);

void listarAlunos(Aluno alunos[], int quantidade);

void relatorioTurma(Aluno alunos[], int quantidade);

#endif
