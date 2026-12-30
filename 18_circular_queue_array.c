#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int cap, front = -1, rear = -1, choice, val;
    printf("Enter circular queue capacity: ");
    if (scanf("%d", &cap) != 1 || cap <= 0) return 1;
    int *q = (int *)malloc((size_t)cap * sizeof(int));

    do {
        printf("\n1. Enqueue  2. Dequeue  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if ((rear + 1) % cap == front) printf("Full\n");
            else {
                scanf("%d", &val);
                if (front == -1) front = 0;
                rear = (rear + 1) % cap;
                q[rear] = val;
            }
        } else if (choice == 2) {
            if (front == -1) printf("Empty\n");
            else {
                printf("Dequeued %d\n", q[front]);
                if (front == rear) front = rear = -1;
                else front = (front + 1) % cap;
            }
        } else if (choice == 3) {
            if (front == -1) printf("Empty\n");
            else {
                int i = front;
                while (1) { printf("%d ", q[i]); if (i == rear) break; i = (i + 1) % cap; }
                printf("\n");
            }
        }
    } while (choice != 0);

    free(q);
    return 0;
}
