#include<stdio.h>
#include<math.h>

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Loi: Vui long nhap so nguyen duong lon hon 0.\n");
        return 0;
    }

    printf("Cac cap so (a, b) thoa dieu kien a^3 + b^3 = n trong khoang [0, %d] la:\n", n);
    int found = 0;
    for (int a = 0; a <= n; a++) {
        for (int b = 0; b <= n; b++) {
            if (a*a*a + b*b*b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("Khong tim thay cap so nao thoa dieu kien.\n");
    }
    return 0;
}