#include <stdio.h>

int main() {
    int length, width;
    printf("Nhap chieu dai hinh chu nhat :", length);
    scanf("%d", &length);
    printf("Nhap chieu rong hinh chu nhat :", width);
    scanf("%d", &width);

    if (length > width) {
        for (int i = 0 ; i < length; i++) {
            for (int j = 0 ; j < width; j++) {
                printf("*");
            }
            printf("\n");
        }
    }else {
        printf("Chieu dai phai lon hon chieu rong ");
    }



    return 0;
}