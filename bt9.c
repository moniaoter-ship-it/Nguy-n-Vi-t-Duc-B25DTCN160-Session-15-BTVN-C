#include <stdio.h>

int findMinFrequency(int arr[], int n) {
    int minCount = n + 1;
    int result = arr[0];
    int i;
    for (i = 0; i < n; i++) {
        int count = 0;
        int j;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main(void) {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int minElement = findMinFrequency(arr, n);

    printf("Phan tu it xuat hien nhat: %d\n", minElement);

    int count = 0;
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == minElement) count++;
    }
    printf("So lan xuat hien: %d\n", count);

    return 0;
}
