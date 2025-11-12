#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i = 0;
    while (i < size) {
        int j = i + 1;
        while (j < size) {
            if (arr[i] == arr[j]) {
                int k;
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
            } else {
                j++;
            }
        }
        i++;
    }
    return size;
}

int main(void) {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i;

    n = removeDuplicates(arr, n);

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("%d\n", n);

    return 0;
}
