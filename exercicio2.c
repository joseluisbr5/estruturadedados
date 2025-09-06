#include <stdio.h>

int main() {
    int idade;
    int *ponteiro_idade = &idade;

    // Pede ao usuário que digite a idade
    printf("Digite a idade do aluno: ");
    scanf("%d", &idade);

    // Usa o ponteiro para imprimir a idade e o endereço
    printf("\nA idade digitada foi: %d\n", *ponteiro_idade);
    printf("O endereco de memoria da idade e: %p\n", (void *)ponteiro_idade);

    return 0;
}