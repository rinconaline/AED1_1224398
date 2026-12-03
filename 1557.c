/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1002
Data        : 03/12/2026
Objetivo    : Escrever um algoritmo que leia um inteiro N correspondente a ordem de uma matriz M de inteiros e contrua de maneira conforme o exemplo.
Dificuldade : Entender a lógica por trás para fazer a matriz quadrática.
Uso de IA   : Sim, para entender a lógica.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int **aloca_matriz(int n) {
    int **m = (int **)malloc(sizeof(int *) * n);
    if (m == NULL) return NULL;

    for (int i = 0; i < n; i++) {
        m[i] = (int *)malloc(sizeof(int) * n);
    }
    return m;
}

void libera_matriz(int **m, int n) {
    if (m == NULL) return;

    for (int i = 0; i < n; i++) {
        free(m[i]);
    }
    free(m);
}

int conta_digitos(int num) {
    int digitos = 0;
    while (num > 0) {
        num /= 10;
        digitos++;
    }
    return digitos;
}

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int **matriz = aloca_matriz(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 && j == 0) {
                    matriz[i][j] = 1;
                } else if (j == 0) {
                    matriz[i][j] = matriz[i - 1][0] * 2;
                } else {
                    matriz[i][j] = matriz[i][j - 1] * 2;
                }
            }
        }

        int maior = matriz[n - 1][n - 1];
        int T = conta_digitos(maior);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j == 0) {
                    printf("%*d", T, matriz[i][j]);
                } else {
                    printf(" %*d", T, matriz[i][j]);
                }
            }
            printf("\n");
        }
        printf("\n");

        libera_matriz(matriz, n);
    }

    return 0;
}
