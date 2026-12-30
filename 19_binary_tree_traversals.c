#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

Node *build_tree(void) {
    int val;
    scanf("%d", &val);
    if (val == -1) return NULL;
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = val;
    printf("Left of %d (-1 for NULL): ", val); n->left = build_tree();
    printf("Right of %d (-1 for NULL): ", val); n->right = build_tree();
    return n;
}

void preorder(Node *r) { if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); } }
void inorder(Node *r) { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }
void postorder(Node *r) { if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); } }

int main(void) {
    printf("Enter root (-1 for NULL): ");
    Node *root = build_tree();
    printf("Preorder:  "); preorder(root); printf("\n");
    printf("Inorder:   "); inorder(root); printf("\n");
    printf("Postorder: "); postorder(root); printf("\n");
    return 0;
}
