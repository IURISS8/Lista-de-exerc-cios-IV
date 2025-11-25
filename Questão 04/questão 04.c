#include <stdio.h>
#include <string.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

void exibirAluno(struct Aluno a) {
    printf("%s\n", a.nome);
    printf("%d\n", a.idade);
    printf("%.2f\n", a.nota);
}

struct Aluno criarAluno() {
    struct Aluno a;
    scanf(" %49[^\n]", a.nome);
    scanf("%d", &a.idade);
    scanf("%f", &a.nota);
    return a;
}

int main() {
    struct Aluno alunos[4];
    int qtd = 0;
    int opcao;
    int indice;

    do {
        printf("1 - Criar aluno\n");
        printf("2 - Exibir aluno\n");
        printf("3 - Remover aluno\n");
        printf("0 - Sair\n");
        scanf("%d", &opcao);

        if (opcao == 1) {
            if (qtd < 4) {
                alunos[qtd] = criarAluno();
                qtd++;
            }
        }

        else if (opcao == 2) {
            scanf("%d", &indice);
            if (indice >= 0 && indice < qtd) {
                exibirAluno(alunos[indice]);
            }
        }

        else if (opcao == 3) {
            scanf("%d", &indice);
            if (indice >= 0 && indice < qtd) {
                for (int i = indice; i < qtd - 1; i++) {
                    alunos[i] = alunos[i + 1];
                }
                qtd--;
            }
        }

    } while (opcao != 0);

    return 0;
}
