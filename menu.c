#include <stdio.h>


void cadastrarAluno() {
    printf("\n[Cadastro de alunos - em construcao]\n");
}

void lancarNotas() {
    printf("\n[Lancamento de notas - em construcao]\n");
}

void consultarAluno() {
    printf("\n[Consulta de aluno - em construcao]\n");
}

void listarAlunos() {
    printf("\n[Listagem de alunos - em construcao]\n");
}

void relatorioTurma() {
    printf("\n[Relatorio da turma - em construcao]\n");
}


int main() {
    int opcao;

    do {
        printf("\n===== SISTEMA DE NOTAS =====\n");
        printf("1 - Cadastrar aluno\n");
        printf("2 - Lancar notas\n");
        printf("3 - Consultar aluno\n");
        printf("4 - Listar alunos\n");
        printf("5 - Relatorio da turma\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

               while (scanf("%d", &opcao) != 1) {
            while (getchar() != '\n');
            printf("Entrada invalida! Digite um numero: ");
        }

        if (opcao < 0 || opcao > 5) {
            printf("\nOpcao invalida! Tente novamente.\n");
        } else {
            switch (opcao) {
                case 1:
                    cadastrarAluno();
                    break;
                case 2:
                    lancarNotas();
                    break;
                case 3:
                    consultarAluno();
                    break;
                case 4:
                    listarAlunos();
                    break;
                case 5:
                    relatorioTurma();
                    break;
                case 0:
                    printf("\nSaindo do programa... Ate logo!\n");
                    break;
            }
        }

    } while (opcao != 0);

    return 0;
}