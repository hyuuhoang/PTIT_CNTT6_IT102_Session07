#include <stdio.h>

int main() {
    int Number;
    int factorial = 1;
    printf("nhap mot so nguyen khong am: ");
    scanf("%d", &Number);

    if (Number > 0) {
        for (int i = 1; i <= Number; i++) {
            factorial *= i;
        }
        printf("Giai thua cua %d la %d", Number, factorial);
    }else {
        printf("Khong the tinh giai thua cua so am .\n");
    }

    return 0;
}