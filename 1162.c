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
