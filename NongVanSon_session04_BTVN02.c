#include <stdio.h>

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    if (so % 2 == 0) {
        printf("So vua nhap la so chan\n");
    } else {
        printf("So vua nhap la so le\n");
    }

    return 0;
}

