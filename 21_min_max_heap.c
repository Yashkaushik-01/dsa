#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void heapify_min(int *a, int n, int i) {
    int s = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] < a[s]) s = l;
    if (r < n && a[r] < a[s]) s = r;
    if (s != i) { swap(&a[i], &a[s]); heapify_min(a, n, s); }
}

void heapify_max(int *a, int n, int i) {
    int s = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[s]) s = l;
    if (r < n && a[r] > a[s]) s = r;
    if (s != i) { swap(&a[i], &a[s]); heapify_max(a, n, s); }
}

int main(void) {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int *min_h = (int *)malloc((size_t)n * sizeof(int));
    int *max_h = (int *)malloc((size_t)n * sizeof(int));
    for (int i = 0; i < n; i++) { scanf("%d", &min_h[i]); max_h[i] = min_h[i]; }

    for (int i = n / 2 - 1; i >= 0; i--) { heapify_min(min_h, n, i); heapify_max(max_h, n, i); }

    printf("Min Heap: "); for (int i = 0; i < n; i++) printf("%d ", min_h[i]); printf("\n");
    printf("Max Heap: "); for (int i = 0; i < n; i++) printf("%d ", max_h[i]); printf("\n");

    free(min_h); free(max_h);
    return 0;
}
