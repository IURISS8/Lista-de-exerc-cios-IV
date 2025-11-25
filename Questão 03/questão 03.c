#include <stdio.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

int main() {
    struct Aluno alunos[5];
    int i, indice;

    for (i = 0; i < 5; i++) {
        scanf(" %49[^\n]", alunos[i].nome);
        scanf("%d", &alunos[i].idade);
        scanf("%f", &alunos[i].nota);
    }

    scanf("%d", &indice);

    if (indice >= 0 && indice < 5) {
        scanf("%f", &alunos[indice].nota);
        printf("%s\n", alunos[indice].nome);
        printf("%d\n", alunos[indice].idade);
        printf("%.2f\n", alunos[indice].nota);
    }

    return 0;
}
