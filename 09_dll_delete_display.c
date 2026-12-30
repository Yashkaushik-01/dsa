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

void delete_val(Node **head, int val) {
    Node *t = *head;
    while (t && t->data != val) t = t->next;
    if (!t) { printf("Not found.\n"); return; }
    if (t->prev) t->prev->next = t->next;
    else *head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
    printf("Deleted %d.\n", val);
}

void display(Node *head) {
    if (!head) { printf("Empty.\n"); return; }
    while (head) { printf("%d <-> ", head->data); head = head->next; }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    int n, val, choice;
    printf("Initial node count: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%d", &val); insert_end(&head, val); }

    do {
        printf("\n1. Delete  2. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d", &val); delete_val(&head, val); }
        else if (choice == 2) display(head);
    } while (choice != 0);

    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
