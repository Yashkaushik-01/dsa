#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int cap, top = -1, choice, val;
    printf("Enter stack capacity: ");
    if (scanf("%d", &cap) != 1 || cap <= 0) return 1;
    int *s = (int *)malloc((size_t)cap * sizeof(int));

    do {
        printf("\n1. Push  2. Pop  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (top == cap - 1) printf("Overflow\n");
            else { scanf("%d", &val); s[++top] = val; }
        } else if (choice == 2) {
            if (top == -1) printf("Underflow\n");
            else printf("Popped %d\n", s[top--]);
        } else if (choice == 3) {
            for (int i = top; i >= 0; i--) printf("%d ", s[i]);
            printf("\n");
        }
    } while (choice != 0);

    free(s);
    return 0;
}
