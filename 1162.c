/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 14/10/2026
Objetivo    : Calcular o número mínimo de trocas adjacentes necessárias para ordenar os vagões de um trem.
Dificuldade : Fácil
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define CAPACIDADE_MAX 55

int contar_inversoes(const int *sequencia, int tamanho) {
    int total_movimentos = 0;
    int atual = 0;

    while (atual < tamanho - 1) {
        int proximo = atual + 1;
        while (proximo < tamanho) {
            if (*(sequencia + atual) > *(sequencia + proximo)) {
                total_movimentos++;
            }
            proximo++;
        }
        atual++;
    }

    return total_movimentos;
}

int main(void) {
    int casos_teste = 0;
    int vagoes[CAPACIDADE_MAX];

    if (scanf("%d", &casos_teste) != 1) {
        return 1;
    }

    for (int caso = 0; caso < casos_teste; caso++) {
        int qtd_vagoes = 0;
        scanf("%d", &qtd_vagoes);

        int idx = 0;
        while (idx < qtd_vagoes) {
            scanf("%d", &vagoes[idx]);
            idx++;
        }

        int resultado = contar_inversoes(vagoes, qtd_vagoes);
        printf("Optimal train swapping takes %d swaps.\n", resultado);
    }

    return 0;
}
