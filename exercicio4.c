#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Digite o numero de funcionarios: ");
    scanf("%d", &n);

    // Aloca memória dinamicamente para o vetor de horas
    int *horas_trabalhadas = (int *)malloc(n * sizeof(int));
    if (horas_trabalhadas == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    int *ptr_horas = horas_trabalhadas;
    int total_horas = 0;

    printf("Digite as horas trabalhadas de cada funcionario:\n");
    // Usa ponteiros para preencher o vetor
    for (int i = 0; i < n; i++) {
        printf("Funcionario %d: ", i + 1);
        scanf("%d", (ptr_horas + i));
        // Calcula o total de horas
        total_horas += *(ptr_horas + i);
    }

    printf("\nO total de horas trabalhadas no mes foi: %d horas.\n", total_horas);

    // Libera a memória alocada
    free(horas_trabalhadas);

    return 0;
}