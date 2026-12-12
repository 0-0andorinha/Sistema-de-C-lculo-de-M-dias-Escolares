#include <string.h>
#include <stddef.h>
#include "aluno.h"

// Criterios de avaliacao: podem ser alterados sem modificar as funcoes.
#define MEDIA_APROVACAO 7.0f
#define MEDIA_RECUPERACAO 4.0f

// Calcula e retorna a media aritmetica das tres notas do aluno.
// A assinatura e mantida exatamente como declarada em aluno.h.
float calcularMedia(Aluno aluno) {
    float soma = 0.0f;

    for (int i = 0; i < 3; i++) {
        soma += aluno.notas[i];
    }

    return soma / 3.0f;
}

// Recebe o endereco do aluno, atualiza sua media e sua situacao.
// O ponteiro permite modificar diretamente a estrutura original.
void verificarSituacao(Aluno *aluno) {
    if (aluno == NULL) {
        return;
    }

    aluno->media = calcularMedia(*aluno);

    if (aluno->media >= MEDIA_APROVACAO) {
        strcpy(aluno->situacao, "Aprovado");
    } else if (aluno->media >= MEDIA_RECUPERACAO) {
        strcpy(aluno->situacao, "Em recuperacao");
    } else {
        strcpy(aluno->situacao, "Reprovado");
    }
}
