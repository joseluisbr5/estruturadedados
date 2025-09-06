#include <stdio.h>

int main() {
    float notas[3][3];
    float soma_diagonal = 0;

    printf("Digite as notas dos 3 alunos nas 3 provas:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Aluno %d, Prova %d: ", i + 1, j + 1);
            // Acessando a matriz com aritmética de ponteiros
            scanf("%f", (*(notas + i) + j));
        }
    }

    printf("\n--- Todas as Notas ---\n");
    // Usando apenas ponteiros para mostrar as notas
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Aluno %d, Prova %d: %.2f\n", i + 1, j + 1, *(*(notas + i) + j));
        }
    }

    // Calcula a soma da diagonal principal com ponteiros
    for (int i = 0; i < 3; i++) {
        soma_diagonal += *(*(notas + i) + i);
    }

    printf("\nA soma das notas da diagonal principal e: %.2f\n", soma_diagonal);

    return 0;
}