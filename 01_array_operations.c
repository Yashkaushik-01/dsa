#include <stdio.h>
#include <stdlib.h>

void display(int *arr, int n) {
    if (n == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int cap, n = 0, choice, pos, val;
    printf("Enter initial capacity: ");
    if (scanf("%d", &cap) != 1 || cap <= 0) return 1;

    int *arr = (int *)malloc((size_t)cap * sizeof(int));
    if (!arr) return 1;

    printf("Enter initial number of elements (<= %d): ", cap);
    scanf("%d", &n);
    if (n < 0 || n > cap) n = 0;
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n1. Insert  2. Delete  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (n == cap) {
                cap *= 2;
                arr = (int *)realloc(arr, (size_t)cap * sizeof(int));
            }
            printf("Enter position (0..%d) and value: ", n);
            scanf("%d %d", &pos, &val);
            if (pos >= 0 && pos <= n) {
                for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
                arr[pos] = val;
                n++;
            } else {
                printf("Invalid position.\n");
            }
        } else if (choice == 2) {
            printf("Enter position (0..%d): ", n - 1);
            scanf("%d", &pos);
            if (n > 0 && pos >= 0 && pos < n) {
                printf("Deleted %d\n", arr[pos]);
                for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
                n--;
            } else {
                printf("Invalid position or empty array.\n");
            }
        } else if (choice == 3) {
            display(arr, n);
        }
    } while (choice != 0);

    free(arr);
    return 0;
}
