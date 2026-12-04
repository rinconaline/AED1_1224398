#include <stdio.h>

#define MAXM 1005

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int m;
        scanf("%d", &m);

        int original[MAXM];
        int ordenada[MAXM];

        for (int i = 0; i < m; i++) {
            scanf("%d", &original[i]);
            ordenada[i] = original[i];
        }

        for (int i = 0; i < m - 1; i++) {
            for (int j = 0; j < m - 1 - i; j++) {
                if (ordenada[j] < ordenada[j + 1]) {
                    int temp = ordenada[j];
                    ordenada[j] = ordenada[j + 1];
                    ordenada[j + 1] = temp;
                }
            }
        }

        int mantiveram_lugar = 0;
        for (int i = 0; i < m; i++) {
            if (original[i] == ordenada[i]) {
                mantiveram_lugar++;
            }
        }

        printf("%d\n", mantiveram_lugar);
    }

    return 0;
}
