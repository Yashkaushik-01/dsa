#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main(void) {
    int V;
    printf("Enter number of vertices: ");
    if (scanf("%d", &V) != 1 || V <= 0) return 1;

    int *g = (int *)malloc((size_t)V * (size_t)V * sizeof(int));
    printf("Enter adjacency cost matrix (0 for no edge):\n");
    for (int i = 0; i < V * V; i++) scanf("%d", &g[i]);

    int *parent = (int *)malloc((size_t)V * sizeof(int));
    int *key = (int *)malloc((size_t)V * sizeof(int));
    int *mst = (int *)calloc((size_t)V, sizeof(int));

    for (int i = 0; i < V; i++) key[i] = INT_MAX;
    key[0] = 0; parent[0] = -1;

    for (int c = 0; c < V - 1; c++) {
        int min = INT_MAX, u = -1;
        for (int v = 0; v < V; v++) if (!mst[v] && key[v] < min) { min = key[v]; u = v; }
        mst[u] = 1;
        for (int v = 0; v < V; v++) {
            int w = g[u * V + v];
            if (w && !mst[v] && w < key[v]) { parent[v] = u; key[v] = w; }
        }
    }

    int cost = 0;
    printf("Prim MST:\n");
    for (int i = 1; i < V; i++) {
        printf("%d -- %d (%d)\n", parent[i], i, g[i * V + parent[i]]);
        cost += g[i * V + parent[i]];
    }
    printf("Total cost: %d\n", cost);

    free(g); free(parent); free(key); free(mst);
    return 0;
}
