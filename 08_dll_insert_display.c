#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

void insert_end(Node **head, int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = val; node->prev = node->next = NULL;
    if (!*head) { *head = node; return; }
    Node *t = *head;
    while (t->next) t = t->next;
    t->next = node; node->prev = t;
}

void display(Node *head) {
    if (!head) { printf("Empty.\n"); return; }
    while (head) { printf("%d <-> ", head->data); head = head->next; }
    printf("NULL\n");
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

    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
