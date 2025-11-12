#include <stdio.h>
#include <stdlib.h>

int tinhHieu(int a, int b) {
    return abs(a - b);
}

int tinhTich(int a, int b) {
    return a * b;
}

int main() {
    int x, y;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    printf("Hieu (do chenh lech) giua hai so la: %d\n", tinhHieu(x, y));
    printf("Tich cua hai so la: %d\n", tinhTich(x, y));

    return 0;
}

