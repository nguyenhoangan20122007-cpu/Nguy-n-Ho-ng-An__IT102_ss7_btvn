#include <stdio.h>

int main(void) {
    long long n;
    int x;
    printf("Nhap n va x: ");
    scanf("%lld %d", &n, &x);
    if (n < 0) n = -n;
    if (x < 0 || x > 9) return 0;
    if (n == 0) {
        printf("So lan xuat hien: %d\n", (x == 0) ? 1 : 0);
        return 0;
    }
    int cnt = 0;
    while (n > 0) {
        if (n % 10 == x) cnt++;
        n /= 10;
    }
    printf("So lan xuat hien: %d\n", cnt);
    return 0;
}
