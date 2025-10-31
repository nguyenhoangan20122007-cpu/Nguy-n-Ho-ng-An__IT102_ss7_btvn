
#include <stdio.h>

int main() {
    long long n;
    printf("Nhap n: ");
    scanf("%lld", &n);

    long long temp = n;
    long long rev = 0;

    if (temp < 0) temp = -temp;

    while (temp > 0) {
        int d = temp % 10;
        rev = rev * 10 + d;
        temp /= 10;
    }

    if (n < 0) rev = -rev;

    printf("So dao nguoc: %lld\n", rev);
    return 0;
}


