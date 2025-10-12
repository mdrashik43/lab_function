#include <stdio.h>
#include <math.h>


void TakeInput(int arr[], int n) {
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}


double CalcMean(int arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum / n;
}


double Calc_Std_deviation(int arr[], int n) {
    double mean = CalcMean(arr, n);
    double sum_sq_diff = 0;

    for (int i = 0; i < n; i++) {
        sum_sq_diff += (arr[i] - mean) * (arr[i] - mean);
    }

    double std_dev = sqrt(sum_sq_diff / n);
    return std_dev;
}

int main() {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    TakeInput(arr, n);

    double std_dev = Calc_Std_deviation(arr, n);

    printf("Standard Deviation: %.2lf\n", std_dev);

    return 0;
}
