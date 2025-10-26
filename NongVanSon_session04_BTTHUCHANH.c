#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <string.h> // Thu vi?n d? làm vi?c v?i chu?i (dùng hàm strcpy)

// vidu nam hien tai la nam 2024 
#define NAM_HIEN_TAI 2024
int main() {
    int nam_sinh;
    float diem_trung_binh;
    int tuoi;
    char hoc_luc[20]; 

    printf("Nhap nam sinh: ");
    scanf("%d", &nam_sinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diem_trung_binh);

    if (nam_sinh <= 1900 || nam_sinh > NAM_HIEN_TAI) {
        printf("Nam sinh khong hop le\n");
        return 1; 
    }
    tuoi = NAM_HIEN_TAI - nam_sinh;

    if (diem_trung_binh >= 8.0) {
        strcpy(hoc_luc, "Gioi");
    } 
    else if (diem_trung_binh >= 6.5) { 
        strcpy(hoc_luc, "Kha");
    } 
    else if (diem_trung_binh >= 5.0) { 
        strcpy(hoc_luc, "Trung binh");
    } 
    else { 
        strcpy(hoc_luc, "Yeu");
    }
    printf("Thong tin sinh vien:\n");
    printf("Nam sinh: %d\n", nam_sinh);
    printf("Tuoi: %d\n", tuoi); 
    printf("Hoc luc: %s\n", hoc_luc);
    return 0;
}


