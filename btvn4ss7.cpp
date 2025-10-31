#include <stdio.h>

int main() {
    int n, m;
    printf("Nhap so hang (n): ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Nhap so cot (m): ");
    if (scanf("%d", &m) != 1) return 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i == 1 || i == n || j == 1 || j == m) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}

