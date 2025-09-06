#include <stdio.h>
#include <limits.h>

int main() {
    // Matriz 4x4 com os pontos
    int pontos[4][4] = {
        {5, 7, 8, 6},
        {4, 6, 5, 7},
        {3, 9, 6, 8},
        {2, 4, 7, 5}
    };
    int *ptr_pontos = &pontos[0][0];

    // 1. Mostra todos os valores da matriz
    printf("--- Pontos por Jogador e Set ---\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Jogador %d, Set %d: %d\n", i + 1, j + 1, *(ptr_pontos + i * 4 + j));
        }
    }

    // 2. Conta pontos pares e ímpares
    int pares = 0, impares = 0;
    for (int i = 0; i < 16; i++) {
        if (*(ptr_pontos + i) % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }
    printf("\nQuantidade de pontos pares: %d\n", pares);
    printf("Quantidade de pontos impares: %d\n", impares);

    // 3. Calcula pontuação total por jogador e encontra o maior pontuador
    printf("\n--- Pontuacao Total por Jogador ---\n");
    int maior_pontuacao_jogador = -1;
    int jogador_maior_pontuador = -1;
    for (int i = 0; i < 4; i++) {
        int soma_jogador = 0;
        for (int j = 0; j < 4; j++) {
            soma_jogador += *(ptr_pontos + i * 4 + j);
        }
        printf("Jogador %d: %d pontos\n", i + 1, soma_jogador);
        if (soma_jogador > maior_pontuacao_jogador) {
            maior_pontuacao_jogador = soma_jogador;
            jogador_maior_pontuador = i + 1;
        }
    }
    printf("O jogador com maior pontuacao foi o Jogador %d com %d pontos.\n", jogador_maior_pontuador, maior_pontuacao_jogador);

    // 4. Calcula pontuação total por set e encontra o mais disputado
    printf("\n--- Pontuacao Total por Set ---\n");
    int maior_pontuacao_set = -1;
    int set_mais_disputado = -1;
    for (int j = 0; j < 4; j++) {
        int soma_set = 0;
        for (int i = 0; i < 4; i++) {
            soma_set += *(ptr_pontos + i * 4 + j);
        }
        printf("Set %d: %d pontos\n", j + 1, soma_set);
        if (soma_set > maior_pontuacao_set) {
            maior_pontuacao_set = soma_set;
            set_mais_disputado = j + 1;
        }
    }
    printf("O set mais disputado foi o Set %d com %d pontos.\n", set_mais_disputado, maior_pontuacao_set);

    // 5. Mostra a média de pontos da partida por jogador
    printf("\n--- Media de Pontos por Jogador ---\n");
    for (int i = 0; i < 4; i++) {
        float soma_jogador = 0;
        for (int j = 0; j < 4; j++) {
            soma_jogador += *(ptr_pontos + i * 4 + j);
        }
        printf("Jogador %d: %.2f pontos em media por set.\n", i + 1, soma_jogador / 4.0);
    }
    
    // 6. Descobre o jogador mais regular
    int menor_diferenca = INT_MAX;
    int jogador_mais_regular = -1;
    for (int i = 0; i < 4; i++) {
        int min_pontos = INT_MAX;
        int max_pontos = INT_MIN;
        for (int j = 0; j < 4; j++) {
            int pontos_atuais = *(ptr_pontos + i * 4 + j);
            if (pontos_atuais < min_pontos) min_pontos = pontos_atuais;
            if (pontos_atuais > max_pontos) max_pontos = pontos_atuais;
        }
        int diferenca = max_pontos - min_pontos;
        if (diferenca < menor_diferenca) {
            menor_diferenca = diferenca;
            jogador_mais_regular = i + 1;
        }
    }
    printf("\nO jogador mais regular foi o Jogador %d (diferenca de %d pontos).\n", jogador_mais_regular, menor_diferenca);

    return 0;
}