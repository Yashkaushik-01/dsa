#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, cols;
    printf("Enter rows and columns: ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0) return 1;

    int *mat = (int *)malloc((size_t)rows * (size_t)cols * sizeof(int));
    int *trans = (int *)malloc((size_t)cols * (size_t)rows * sizeof(int));
    if (!mat || !trans) return 1;

    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i * cols + j]);
            trans[j * rows + i] = mat[i * cols + j];
        }
    }

    printf("\nTranspose Matrix:\n");
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d\t", trans[i * rows + j]);
        }
        printf("\n");
    }

    free(mat);
    free(trans);
    return 0;
}
