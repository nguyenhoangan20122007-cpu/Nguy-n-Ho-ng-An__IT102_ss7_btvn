#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int found = 0;

    for (int a = 0; a*a*a <= n; a++) {
        int a3 = a*a*a;
        int b3 = n - a3;
        int b = round(cbrt(b3));
        if (b >= 0 && b*b*b == b3) {
            printf("(%d, %d)\n", a, b);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co cap (a, b) nao thoa man!\n");
    }

    return 0;
}

