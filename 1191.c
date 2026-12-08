/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 14/10/2026
Objetivo    : Reconstruir o percurso pós-ordem de uma árvore binária a partir de seus percursos pré-ordem e em-ordem.
Dificuldade : Média (recursão e manipulação de índices/substrings em árvores binárias).
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

static void imprimir_posfixo(const char *pre, const char *in, int tam) {
    if (tam <= 0) {
        return;
    }

    char raiz = pre[0];
    int pos = 0;
    while (pos < tam && in[pos] != raiz) {
        pos++;
    }

    imprimir_posfixo(pre + 1, in, pos);

    imprimir_posfixo(pre + 1 + pos, in + pos + 1, tam - pos - 1);

    putchar(raiz);
}

int main(void) {
    char pre[32], in[32];

    while (scanf("%31s %31s", pre, in) == 2) {
        int tam = (int)strlen(pre);
        imprimir_posfixo(pre, in, tam);
        putchar('\n');
    }

    return 0;
}
