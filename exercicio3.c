#include <stdio.h>

int main() {
    float precos[5];
    float *ptr_precos = precos; // Ponteiro aponta para o início do vetor

    printf("Digite o preco dos 5 produtos:\n");
    // Lê os preços usando ponteiros
    for (int i = 0; i < 5; i++) {
        printf("Produto %d: R$ ", i + 1);
        scanf("%f", (ptr_precos + i));
    }

    printf("\n--- Precos dos Produtos ---\n");
    // Usa ponteiros e um laço for para mostrar os preços e os descontos
    for (int i = 0; i < 5; i++) {
        float preco_original = *(ptr_precos + i);
        float preco_com_desconto = preco_original * 0.90;
        printf("Produto %d: R$ %.2f | Preco com 10%% de desconto: R$ %.2f\n",
               i + 1, preco_original, preco_com_desconto);
    }

    return 0;
}