#include <stdio.h>

int main() {
    float notas[6];
    
    // Armazena as notas no vetor
    printf("Digite as notas dos 6 alunos:\n");
    for (int i = 0; i < 6; i++) {
        printf("Aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
    }

    // Usando ponteiros para inverter a ordem
    float *ptr_inicio = notas;
    float *ptr_fim = notas + 5; // Aponta para o último elemento

    while (ptr_inicio < ptr_fim) {
        // Troca os valores
        float temp = *ptr_inicio;
        *ptr_inicio = *ptr_fim;
        *ptr_fim = temp;

        // Move os ponteiros
        ptr_inicio++;
        ptr_fim--;
    }

    // Mostra a nova ordem
    printf("\nNotas na ordem invertida:\n");
    for (int i = 0; i < 6; i++) {
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    return 0;
}