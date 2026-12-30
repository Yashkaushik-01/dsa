#include <stdio.h>

void hanoi(int n, char s, char a, char d) {
    if (n == 1) { printf("Move disk 1 from %c to %c\n", s, d); return; }
    hanoi(n - 1, s, d, a);
    printf("Move disk %d from %c to %c\n", n, s, d);
    hanoi(n - 1, a, s, d);
}

int main(void) {
    int n;
    printf("Enter number of disks: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    hanoi(n, 'A', 'B', 'C');
    return 0;
}
