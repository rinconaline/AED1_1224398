/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 14/10/2026
Objetivo    : Encontrar o menor custo de pedágio até o destino final respeitando a rota obrigatória ao entrar nas cidades de serviço usando o algoritmo de Dijkstra.
Dificuldade : Média (adaptação das transições do algoritmo de Dijkstra para a restrição da rota).
Uso de IA   : Não.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAXN 255
#define INF 1000000000

int main(void) {
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {
        if (n == 0 && m == 0 && c == 0 && k == 0) {
            break;
        }

        int adj[MAXN][MAXN];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                adj[i][j] = INF;
            }
            adj[i][i] = 0;
        }

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);
            if (p < adj[u][v]) {
                adj[u][v] = p;
                adj[v][u] = p;
            }
        }

        int dist[MAXN];
        int visitado[MAXN];
        for (int i = 0; i < n; i++) {
            dist[i] = INF;
            visitado[i] = 0;
        }
        dist[k] = 0;

        for (int iter = 0; iter < n; iter++) {
            int u = -1;
            for (int i = 0; i < n; i++) {
                if (!visitado[i] && (u == -1 || dist[i] < dist[u])) {
                    u = i;
                }
            }

            if (u == -1 || dist[u] == INF) {
                break;
            }
            visitado[u] = 1;

            if (u < c - 1) {
                int v = u + 1;
                if (adj[u][v] < INF && dist[u] + adj[u][v] < dist[v]) {
                    dist[v] = dist[u] + adj[u][v];
                }
            } else if (u >= c) {
                for (int v = 0; v < n; v++) {
                    if (adj[u][v] < INF && dist[u] + adj[u][v] < dist[v]) {
                        dist[v] = dist[u] + adj[u][v];
                    }
                }
            }
        }

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}
