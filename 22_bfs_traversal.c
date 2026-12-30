#include <stdio.h>
#include <stdlib.h>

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
    int *q = (int *)malloc((size_t)n * sizeof(int));
    int f = 0, r = 0;
    vis[start] = 1; q[r++] = start;

    printf("BFS: ");
    while (f < r) {
        int u = q[f++];
        printf("%d ", u);
        for (int v = 0; v < n; v++) {
            if (adj[u * n + v] && !vis[v]) { vis[v] = 1; q[r++] = v; }
        }
    }
    printf("\n");
    free(adj); free(vis); free(q);
    return 0;
}
