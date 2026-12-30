#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void insert_end(Node **head, int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = val;
    if (!*head) { node->next = node; *head = node; return; }
    Node *t = *head;
    while (t->next != *head) t = t->next;
    t->next = node;
    node->next = *head;
}

void display(Node *head) {
    if (!head) { printf("Circular list is empty.\n"); return; }
    Node *t = head;
    do { printf("%d -> ", t->data); t = t->next; } while (t != head);
    printf("(head)\n");
}

int main(void) {
    Node *head = NULL;
    int choice, val;
    do {
        printf("\n1. Insert End  2. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d", &val); insert_end(&head, val); }
        else if (choice == 2) display(head);
    } while (choice != 0);

    if (head) {
        Node *curr = head->next;
        while (curr != head) { Node *n = curr->next; free(curr); curr = n; }
        free(head);
    }
    return 0;
}
