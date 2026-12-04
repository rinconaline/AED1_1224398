#include <stdio.h>

#define MAXV 105

static int V, A;
static int adj[MAXV][MAXV];
static int visitado[MAXV];
static int movimentos;

static void dfs(int u) {
    visitado[u] = 1;
    for (int v = 0; v < V; v++) {
        if (adj[u][v] && !visitado[v]) {
            movimentos++; /* ida ate v */
            dfs(v);
            movimentos++; /* volta de v */
        }
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int inicio;
        scanf("%d", &inicio);
        scanf("%d %d", &V, &A);

        for (int i = 0; i < V; i++) {
            visitado[i] = 0;
            for (int j = 0; j < V; j++) {
                adj[i][j] = 0;
            }
        }

        for (int i = 0; i < A; i++) {
            int u, v;
            scanf("%d %d", &u, &v);
            if (u >= 0 && u < V && v >= 0 && v < V && u != v) {
                adj[u][v] = 1;
                adj[v][u] = 1;
            }
        }

        movimentos = 0;
        dfs(inicio);
        printf("%d\n", movimentos);
    }

    return 0;
}
