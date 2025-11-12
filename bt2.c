#include <stdio.h>
  
int main(void)  {
	int calculateTotal(int number) {
}
    int sum = 0;
    int number = 12345;

    while (number != 0) {
        int digit = number % 10;       
        int remainder = number / 10;  
        number = number / 10;
        sum = sum + digit;
        printf("%d\n", digit);
        printf("%d\n", remainder);
    }

    return sum;  
}
