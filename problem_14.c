#include <stdio.h>


void inputArray(int arr[], int n) {
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}


void printEven(int arr[], int n) {
    printf("Even numbers: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d\t", arr[i]);
        }
    }
    printf("\n");
}

int main() {
    int n;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n]; 

    inputArray(arr, n);
    printEven(arr, n);

    return 0;
}
