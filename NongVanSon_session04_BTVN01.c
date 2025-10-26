#include <stdio.h>

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    if (so > 0) {
        printf("So vua nhap la so duong\n");
    } else if (so < 0) {
        printf("So vua nhap la so am\n");
    } else {
        printf("So vua nhap la so 0 (khong am cung khong duong)\n");
    }

    return 0;
}
