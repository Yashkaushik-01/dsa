#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int prec(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main(void) {
    char infix[512];
    printf("Enter infix expression: ");
    if (scanf("%511s", infix) != 1) return 1;

    size_t len = strlen(infix);
    char *stack = (char *)malloc(len + 1);
    char *post = (char *)malloc(len + 1);
    int top = -1, k = 0;

    for (size_t i = 0; i < len; i++) {
        char c = infix[i];
        if (isalnum((unsigned char)c)) post[k++] = c;
        else if (c == '(') stack[++top] = c;
        else if (c == ')') {
            while (top != -1 && stack[top] != '(') post[k++] = stack[top--];
            if (top != -1) top--;
        } else {
            while (top != -1 && prec(stack[top]) >= prec(c) && !(c == '^' && stack[top] == '^'))
                post[k++] = stack[top--];
            stack[++top] = c;
        }
    }
    while (top != -1) post[k++] = stack[top--];
    post[k] = '\0';

    printf("Postfix: %s\n", post);
    free(stack); free(post);
    return 0;
}
