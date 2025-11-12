#include <stdio.h>

int sum(int arr[], int n) {
    int sum = 0;
    int i;
    for (i = 0; i < n; i++) {
        sum += arr[i];  
    }
    return sum;
}

int main(void) {
    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;
    int result = sum(arr, 5);
    printf("%d\n", result);
    return 0;
}
