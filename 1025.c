C
/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 14/10/2026
Objetivo    : Ordenar uma coleção de mármores e localizar a primeira ocorrência de valores consultados utilizando busca binária.
Dificuldade : Fácil / Média (implementação da busca binária para encontrar a primeira ocorrência).
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

#define MAXN 10005

static int comparar_int(const void *a, const void *b) {
    int va = *(const int *)a;
    int vb = *(const int *)b;
    if (va < vb) return -1;
    if (va > vb) return 1;
    return 0;
}

static int primeira_ocorrencia(const int *v, int n, int alvo) {
    int esq = 0;
    int dir = n;

    while (esq < dir) {
        int meio = esq + (dir - esq) / 2;
        if (v[meio] < alvo) {
            esq = meio + 1;
        } else {
            dir = meio;
        }
    }

    return esq;
}

int main(void) {
    int n, q;
    int caso = 1;
    int marmores[MAXN];

    while (scanf("%d %d", &n, &q) == 2) {
        if (n == 0 && q == 0) {
            break;
        }

        for (int i = 0; i < n; i++) {
            scanf("%d", &marmores[i]);
        }

        qsort(marmores, (size_t)n, sizeof(int), comparar_int);

        printf("CASE# %d:\n", caso++);

        for (int i = 0; i < q; i++) {
            int consulta;
            scanf("%d", &consulta);

            int idx = primeira_ocorrencia(marmores, n, consulta);
            if (idx < n && marmores[idx] == consulta) {
                printf("%d found at %d\n", consulta, idx + 1);
            } else {
                printf("%d not found\n", consulta);
            }
        }
    }

    return 0;
}
