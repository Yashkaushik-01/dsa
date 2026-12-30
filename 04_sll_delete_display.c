#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void insert_end(Node **head, int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = val;
    node->next = NULL;
    if (!*head) { *head = node; return; }
    Node *t = *head;
    while (t->next) t = t->next;
    t->next = node;
}

void delete_val(Node **head, int val) {
    Node *curr = *head, *prev = NULL;
    while (curr && curr->data != val) { prev = curr; curr = curr->next; }
    if (!curr) { printf("Not found.\n"); return; }
    if (!prev) *head = curr->next;
    else prev->next = curr->next;
    free(curr);
    printf("Deleted %d.\n", val);
}

void display(Node *head) {
    if (!head) { printf("List is empty.\n"); return; }
    while (head) { printf("%d -> ", head->data); head = head->next; }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    int n, val, choice;
    printf("How many initial nodes? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%d", &val); insert_end(&head, val); }

    do {
        printf("\n1. Delete Value  2. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d", &val); delete_val(&head, val); }
        else if (choice == 2) display(head);
    } while (choice != 0);

    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
