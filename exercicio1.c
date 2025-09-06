#include <stdio.h>

int main() {
    // Declara uma variável inteira para o valor do cofrinho
    int cofrinho = 50;

    // Declara um ponteiro e o aponta para o endereço da variável 'cofrinho'
    int *ponteiro_cofrinho = &cofrinho;

    // Usa o ponteiro para acessar e mostrar o valor e o endereço
    printf("O valor guardado no cofrinho e: %d\n", *ponteiro_cofrinho); // Acessa o valor
    printf("O endereco de memoria onde o valor esta guardado e: %p\n", (void *)ponteiro_cofrinho); // Mostra o endereço

    return 0;
}