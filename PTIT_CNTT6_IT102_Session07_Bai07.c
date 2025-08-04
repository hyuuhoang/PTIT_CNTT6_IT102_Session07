#include<stdio.h>
int main() {
    int a, b;
    printf("Nhap so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    printf("Cac so nguyen to trong khoang [%d, %d] la: ", a, b);
    for (int i = a; i <= b; i++) {
        int isPrime = 1;
        if (i < 2) isPrime = 0;
        else {
            for (int j = 2; j * j <= i; j++) {
                if (i % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if (isPrime) {
            printf("%d ", i);
        }
    }
    return 0;
}