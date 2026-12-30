#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *create_node(int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = val;
    node->next = NULL;
    return node;
}

void insert_beginning(Node **head, int val) {
    Node *node = create_node(val);
    node->next = *head;
    *head = node;
}

void insert_end(Node **head, int val) {
    Node *node = create_node(val);
    if (!*head) { *head = node; return; }
    Node *t = *head;
    while (t->next) t = t->next;
    t->next = node;
}

void display(Node *head) {
    if (!head) { printf("List is empty.\n"); return; }
    while (head) { printf("%d -> ", head->data); head = head->next; }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    int choice, val;
    do {
        printf("\n1. Insert Beginning  2. Insert End  3. Display  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d", &val); insert_beginning(&head, val); }
        else if (choice == 2) { scanf("%d", &val); insert_end(&head, val); }
        else if (choice == 3) display(head);
    } while (choice != 0);

    while (head) { Node *n = head->next; free(head); head = n; }
    return 0;
}
