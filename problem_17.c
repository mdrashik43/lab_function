#include <stdio.h>


void inputArray(int arr[], int n) {
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}


void sortArray(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}


void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];

    inputArray(arr, n);
    sortArray(arr, n);

    printf("Sorted array in ascending order:\n");
    printArray(arr, n);

    return 0;
}
