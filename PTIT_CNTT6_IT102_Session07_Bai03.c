#include<stdio.h>
int main() {
    int Number, reverse = 0, temp;
    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &Number);

    if (Number <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }

    temp = Number;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10; // lấy chữ cuối thêm và reverse
        temp /= 10;
    }

    if (Number == reverse) {
        printf("%d la so doi xung\n", Number);
    } else {
        printf("%d khong phai la so doi xung\n", Number);
    }

    return 0;
}