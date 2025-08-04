#include<stdio.h>
int main() {
    long long n, x, temp, count = 0;
    printf("Nhap mot so bat ky: ");
    scanf("%lld", &n);
    printf("Nhap so x can tim: ");
    scanf("%lld", &x);

    temp = n;
    while (temp > 0) {
        if (temp % 10 == x) count++;
        temp /= 10;
    }

    if (count > 0) {
        printf("So %lld xuat hien %lld lan trong so %lld", x, count, n);
    } else {
        printf("Khong tim thay so %lld trong so %lld", x, n);
    }
    return 0;
}