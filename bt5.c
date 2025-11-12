#include <stdio.h>

int main() {
    int arr[] = {1, 2, 2, 3, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxValue = arr[0], maxCount = 0;
    int i, j;  
    for ( i = 0; i < n; i++) {
        int count = 1;
        for ( j = 0; j < n; j++) {
            if (arr[j] == arr[i]) count++;
        }
        if (count > maxCount) {
            maxCount = count;
            maxValue = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", maxValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
