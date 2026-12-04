#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    char dado;
    struct No *prox;
} No;

typedef struct {
    No *topo;
} Pilha;

void inicializar(Pilha *p) {
    p->topo = NULL;
}

int esta_vazia(const Pilha *p) {
    return p->topo == NULL;
}

void push(Pilha *p, char c) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) {
        exit(EXIT_FAILURE);
    }
    novo->dado = c;
    novo->prox = p->topo;
    p->topo = novo;
}

char pop(Pilha *p) {
    if (esta_vazia(p)) {
        return '\0';
    }
    No *removido = p->topo;
    char c = removido->dado;
    p->topo = removido->prox;
    free(removido);
    return c;
}

void limpar(Pilha *p) {
    while (!esta_vazia(p)) {
        pop(p);
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    char linha[1005];
    getchar(); 

    for (int i = 0; i < n; i++) {
        if (fgets(linha, sizeof(linha), stdin) == NULL) {
            break;
        }

        Pilha pilha;
        inicializar(&pilha);
        int diamantes = 0;

        for (int j = 0; linha[j] != '\0'; j++) {
            if (linha[j] == '<') {
                push(&pilha, '<');
            } else if (linha[j] == '>' && !esta_vazia(&pilha)) {
                pop(&pilha);
                diamantes++;
            }
        }
        limpar(&pilha);
        printf("%d\n", diamantes);
    }

    return 0;
}
