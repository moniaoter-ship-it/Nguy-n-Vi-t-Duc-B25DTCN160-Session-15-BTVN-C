#include <stdio.h>

int daoNguoc(int number) {
    int sum = 0;
    while (number != 0) {
        int digit = number % 10;   
        number = number / 10; 
        sum = sum*10 + digit;
    }
    return sum;
}
int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    int reversed = daoNguoc(number);
    printf("So dao nguoc: %d\n", reversed);

    return 0;
}

