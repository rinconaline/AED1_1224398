/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 14/10/2026
Objetivo    : Calcular o número mínimo de trocas adjacentes necessárias para ordenar os vagões de um trem utilizando o algoritmo Bubble Sort.
Dificuldade : Fácil (aplicação direta do Bubble Sort para contagem de inversões).
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAXL 55

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int l;
        scanf("%d", &l);

        int vagoes[MAXL];
        for (int i = 0; i < l; i++) {
            scanf("%d", &vagoes[i]);
        }

        int trocas = 0;
        for (int i = 0; i < l - 1; i++) {
            for (int j = 0; j < l - 1 - i; j++) {
                if (vagoes[j] > vagoes[j + 1]) {
                    int temp = vagoes[j];
                    vagoes[j] = vagoes[j + 1];
                    vagoes[j + 1] = temp;
                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
