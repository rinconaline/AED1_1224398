#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int chave;
    struct No *prox;
} No;

static void inserir_fim(No **cabeca, No **cauda, int chave) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) {
        exit(EXIT_FAILURE);
    }
    novo->chave = chave;
    novo->prox = NULL;

    if (*cabeca == NULL) {
        *cabeca = novo;
        *cauda = novo;
    } else {
        (*cauda)->prox = novo;
        *cauda = novo;
    }
}

static void liberar_lista(No *cabeca) {
    while (cabeca != NULL) {
        No *temp = cabeca;
        cabeca = cabeca->prox;
        free(temp);
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int caso = 0; caso < n; caso++) {
        int m, c;
        scanf("%d %d", &m, &c);

        No **cabecas = (No **)calloc((size_t)m, sizeof(No *));
        No **caudas = (No **)calloc((size_t)m, sizeof(No *));
        if (cabecas == NULL || caudas == NULL) {
            exit(EXIT_FAILURE);
        }

        for (int i = 0; i < c; i++) {
            int chave;
            scanf("%d", &chave);
            int pos = chave % m;
            inserir_fim(&cabecas[pos], &caudas[pos], chave);
        }

        if (caso > 0) {
            putchar('\n');
        }

        for (int i = 0; i < m; i++) {
            printf("%d -> ", i);
            No *atual = cabecas[i];
            while (atual != NULL) {
                printf("%d -> ", atual->chave);
                atual = atual->prox;
            }
            printf("\\\n");
        }

        for (int i = 0; i < m; i++) {
            liberar_lista(cabecas[i]);
        }
        free(cabecas);
        free(caudas);
    }

    return 0;
}
