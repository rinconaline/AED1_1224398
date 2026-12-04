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
