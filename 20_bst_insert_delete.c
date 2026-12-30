#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

Node *insert(Node *r, int val) {
    if (!r) { Node *n = (Node *)malloc(sizeof(Node)); n->data = val; n->left = n->right = NULL; return n; }
    if (val < r->data) r->left = insert(r->left, val);
    else if (val > r->data) r->right = insert(r->right, val);
    return r;
}

Node *min_node(Node *r) { while (r && r->left) r = r->left; return r; }

Node *delete_node(Node *r, int val) {
    if (!r) return NULL;
    if (val < r->data) r->left = delete_node(r->left, val);
    else if (val > r->data) r->right = delete_node(r->right, val);
    else {
        if (!r->left) { Node *t = r->right; free(r); return t; }
        if (!r->right) { Node *t = r->left; free(r); return t; }
        Node *t = min_node(r->right);
        r->data = t->data;
        r->right = delete_node(r->right, t->data);
    }
    return r;
}

void inorder(Node *r) { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }

int main(void) {
    Node *root = NULL;
    int choice, val;
    do {
        printf("\n1. Insert  2. Delete  3. Inorder  0. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d", &val); root = insert(root, val); }
        else if (choice == 2) { scanf("%d", &val); root = delete_node(root, val); }
        else if (choice == 3) { inorder(root); printf("\n"); }
    } while (choice != 0);
    return 0;
}
