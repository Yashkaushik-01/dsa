#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;

int main(void) {
    Node *top = NULL;
    int choice, val;
    do {
        printf("\n1. Push  2. Pop  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &val);
            Node *n = (Node *)malloc(sizeof(Node));
            n->data = val; n->next = top; top = n;
        } else if (choice == 2) {
            if (!top) printf("Underflow\n");
            else { Node *t = top; printf("Popped %d\n", t->data); top = top->next; free(t); }
        } else if (choice == 3) {
            for (Node *t = top; t; t = t->next) printf("%d -> ", t->data);
            printf("NULL\n");
        }
    } while (choice != 0);

    while (top) { Node *t = top; top = top->next; free(t); }
    return 0;
}
