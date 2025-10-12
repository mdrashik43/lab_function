#include <stdio.h>


void inputArray(int arr[], int n) {
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}


void multiplyByTwo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = arr[i] * 2;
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
    multiplyByTwo(arr, n);
    printf("After multiplying by 2:\n");
    printArray(arr, n);

    return 0;
}
