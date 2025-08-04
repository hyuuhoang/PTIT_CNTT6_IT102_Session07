#include <stdio.h>
#include <math.h>

int main() {
    int Number, temp, sum = 0, digits = 0, digit;

    // Nhập số nguyên
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &Number);

    // Lưu số gốc
    temp = Number;

    // Đếm số chữ số
    while (temp != 0) {
        temp /= 10;
        digits++;
    }

    // Tính tổng lũy thừa bậc digits của các chữ số
    temp = Number;
    while (temp != 0) {
        digit = temp % 10; // Lấy chữ số cuối
        sum += pow(digit, digits); // Cộng lũy thừa bậc digits
        temp /= 10; // Bỏ chữ số cuối
    }

    // Kiểm tra số Armstrong
    if (sum == Number) {
        printf("%d la so Armstrong.\n", Number);
    } else {
        printf("%d khong phai la so Armstrong.\n", Number);
    }

    return 0;
}