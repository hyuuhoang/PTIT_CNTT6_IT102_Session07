#include<stdio.h>
int main() {
    int number, reverse = 0, remainder;
    printf("Nhap 1 so nguyen duong bat ky : ");
    scanf("%d", &number);

    while (number != 0) {
        remainder = number % 10;
        reverse = reverse * 10 + remainder;
        number = number / 10;
    }
    printf("So dao nguoc cua %d la %d", reverse, reverse);
    return 0;
}