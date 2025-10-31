
#include <stdio.h>
#include <math.h>

int main(){
    int n, temp, digits = 0;
    printf("Nhap n: ");
    scanf("%d", &n);

    temp = n;

    
    while(temp != 0){
        digits++;
        temp /= 10;
    }

    temp = n;
    int sum = 0;

    while(temp != 0){
        int digit = temp % 10; 
        sum += pow(digit, digits);
        temp /= 10;
    }

  
    if(sum == n)
        printf("%d la so Armstrong\n", n);
    else
        printf("%d khong phai so Armstrong\n", n);

    return 0;
}


