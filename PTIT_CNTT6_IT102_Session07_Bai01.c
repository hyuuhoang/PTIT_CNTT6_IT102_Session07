#include <stdio.h>

int main() {
    int Number, even = 0, odd = 0;

    printf("Nhap mot so nguyen duong bat ky: ");
    scanf("%d", &Number);

    if (Number <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }

    for (int i = 1; i <= Number; i++) {
        if (i % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Tu 1 den %d co %d so chan va %d so le\n", Number, even, odd);

    return 0;
}