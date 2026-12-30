#include <stdio.h>
#include <stdlib.h>

typedef struct { int u, v, w; } Edge;

int find_p(int *p, int i) { return p[i] == i ? i : (p[i] = find_p(p, p[i])); }
int cmp_e(const void *a, const void *b) { return ((Edge *)a)->w - ((Edge *)b)->w; }

int main(void) {
    int V, E;
    printf("Enter vertices and edges: ");
    if (scanf("%d %d", &V, &E) != 2 || V <= 0 || E <= 0) return 1;

    Edge *edges = (Edge *)malloc((size_t)E * sizeof(Edge));
    printf("Enter edges (u v weight):\n");
    for (int i = 0; i < E; i++) scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);

    qsort(edges, (size_t)E, sizeof(Edge), cmp_e);
    int *p = (int *)malloc((size_t)V * sizeof(int));
    for (int i = 0; i < V; i++) p[i] = i;

    int cost = 0, count = 0;
    printf("Kruskal MST:\n");
    for (int i = 0; i < E && count < V - 1; i++) {
        int ru = find_p(p, edges[i].u), rv = find_p(p, edges[i].v);
        if (ru != rv) {
            p[ru] = rv;
            printf("%d -- %d (%d)\n", edges[i].u, edges[i].v, edges[i].w);
            cost += edges[i].w;
            count++;
        }
    }
    printf("Total cost: %d\n", cost);
    free(edges); free(p);
    return 0;
}
