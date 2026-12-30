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

void delete_val(Node **head, int val) {
    if (!*head) { printf("Empty.\n"); return; }
    Node *curr = *head, *prev = NULL;
    if (curr->next == *head && curr->data == val) {
        free(curr); *head = NULL; printf("Deleted %d.\n", val); return;
    }
    if (curr->data == val) {
        Node *last = *head;
        while (last->next != *head) last = last->next;
        *head = curr->next;
        last->next = *head;
        free(curr); printf("Deleted %d.\n", val); return;
    }
    prev = curr; curr = curr->next;
    while (curr != *head && curr->data != val) { prev = curr; curr = curr->next; }
    if (curr == *head) { printf("Not found.\n"); return; }
    prev->next = curr->next;
    free(curr);
    printf("Deleted %d.\n", val);
}

void display(Node *head) {
    if (!head) { printf("Empty.\n"); return; }
    Node *t = head;
    do { printf("%d -> ", t->data); t = t->next; } while (t != head);
    printf("(head)\n");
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

    if (head) {
        Node *curr = head->next;
        while (curr != head) { Node *next = curr->next; free(curr); curr = next; }
        free(head);
    }
    return 0;
}
