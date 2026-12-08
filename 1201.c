/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 14/10/2026
Objetivo    : Implementar operações de inserção, remoção, busca e percursos (infixo, prefixo e posfixo) em uma Árvore Binária de Pesquisa (ABP) com inteiros.
Dificuldade : Média / Difícil (remoção de nós com dois filhos usando o antecessor e gerenciamento de ponteiros).
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int chave;
    struct No *esq;
    struct No *dir;
} No;

static No *criar_no(int chave) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) {
        exit(EXIT_FAILURE);
    }
    novo->chave = chave;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

static No *inserir(No *raiz, int chave) {
    if (raiz == NULL) {
        return criar_no(chave);
    }
    if (chave < raiz->chave) {
        raiz->esq = inserir(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = inserir(raiz->dir, chave);
    }
    /* Se chave == raiz->chave, nao duplica na ABP */
    return raiz;
}

static int buscar(No *raiz, int chave) {
    No *atual = raiz;
    while (atual != NULL) {
        if (chave == atual->chave) {
            return 1;
        }
        if (chave < atual->chave) {
            atual = atual->esq;
        } else {
            atual = atual->dir;
        }
    }
    return 0;
}

/* Maior elemento da subarvore esquerda (antecessor) */
static No *maior_no(No *raiz) {
    No *atual = raiz;
    while (atual != NULL && atual->dir != NULL) {
        atual = atual->dir;
    }
    return atual;
}

static No *remover(No *raiz, int chave) {
    if (raiz == NULL) {
        return NULL;
    }

    if (chave < raiz->chave) {
        raiz->esq = remover(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = remover(raiz->dir, chave);
    } else {
        /* Caso 1: sem filho esquerdo */
        if (raiz->esq == NULL) {
            No *temp = raiz->dir;
            free(raiz);
            return temp;
        }
        /* Caso 2: sem filho direito */
        if (raiz->dir == NULL) {
            No *temp = raiz->esq;
            free(raiz);
            return temp;
        }
        /* Caso 3: dois filhos -> substitui pelo antecessor */
        No *antecessor = maior_no(raiz->esq);
        raiz->chave = antecessor->chave;
        raiz->esq = remover(raiz->esq, antecessor->chave);
    }

    return raiz;
}

/* Impressao sem espaco sobrando no final da linha */
static void infixa_rec(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    infixa_rec(raiz->esq, primeiro);
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
    infixa_rec(raiz->dir, primeiro);
}

static void prefixa_rec(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
    prefixa_rec(raiz->esq, primeiro);
    prefixa_rec(raiz->dir, primeiro);
}

static void posfixa_rec(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    posfixa_rec(raiz->esq, primeiro);
    posfixa_rec(raiz->dir, primeiro);
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
}

static void liberar_arvore(No *raiz) {
    if (raiz == NULL) return;
    liberar_arvore(raiz->esq);
    liberar_arvore(raiz->dir);
    free(raiz);
}

int main(void) {
    No *raiz = NULL;
    char cmd[32];
    int val;

    while (scanf("%31s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            if (scanf("%d", &val) == 1) {
                raiz = inserir(raiz, val);
            }
        } else if (strcmp(cmd, "R") == 0) {
            if (scanf("%d", &val) == 1) {
                raiz = remover(raiz, val);
            }
        } else if (strcmp(cmd, "P") == 0) {
            if (scanf("%d", &val) == 1) {
                if (buscar(raiz, val)) {
                    printf("%d existe\n", val);
                } else {
                    printf("%d nao existe\n", val);
                }
            }
        } else if (strcmp(cmd, "INFIXA") == 0) {
            int primeiro = 1;
            infixa_rec(raiz, &primeiro);
            putchar('\n');
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            int primeiro = 1;
            prefixa_rec(raiz, &primeiro);
            putchar('\n');
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            int primeiro = 1;
            posfixa_rec(raiz, &primeiro);
            putchar('\n');
        }
    }

    liberar_arvore(raiz);
    return 0;
}
