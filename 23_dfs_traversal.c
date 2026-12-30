#include <stdio.h>
#include <stdlib.h>

void dfs(int *adj, int n, int u, int *vis) {
    vis[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++) {
        if (adj[u * n + v] && !vis[v]) dfs(adj, n, v, vis);
    }
}

int main(void) {
    int n, start;
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int *adj = (int *)malloc((size_t)n * (size_t)n * sizeof(int));
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n * n; i++) scanf("%d", &adj[i]);

    printf("Enter start vertex: ");
    scanf("%d", &start);

    int *vis = (int *)calloc((size_t)n, sizeof(int));
    printf("DFS: ");
    dfs(adj, n, start, vis);
    printf("\n");

    free(adj); free(vis);
    return 0;
}
