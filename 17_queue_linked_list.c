#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;

int main(void) {
    Node *front = NULL, *rear = NULL;
    int choice, val;
    do {
        printf("\n1. Enqueue  2. Dequeue  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &val);
            Node *n = (Node *)malloc(sizeof(Node));
            n->data = val; n->next = NULL;
            if (!rear) front = rear = n;
            else { rear->next = n; rear = n; }
        } else if (choice == 2) {
            if (!front) printf("Underflow\n");
            else { Node *t = front; printf("Dequeued %d\n", t->data); front = front->next; if (!front) rear = NULL; free(t); }
        } else if (choice == 3) {
            for (Node *t = front; t; t = t->next) printf("%d -> ", t->data);
            printf("NULL\n");
        }
    } while (choice != 0);

    while (front) { Node *t = front; front = front->next; free(t); }
    return 0;
}
