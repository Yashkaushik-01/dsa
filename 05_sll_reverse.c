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

void reverse(Node **head) {
    Node *prev = NULL, *curr = *head, *next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *head = prev;
}

void display(Node *head) {
    while (head) { printf("%d -> ", head->data); head = head->next; }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    int n, val;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%d", &val); insert_end(&head, val); }

    printf("Original: "); display(head);
    reverse(&head);
    printf("Reversed: "); display(head);

    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
