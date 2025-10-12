#include <stdio.h>


int IsPrime(int n) {
    if (n <= 1) return 0; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}


void GeneratePrime(int N) {
    printf("Prime less than %d: ", N);
    int first = 1; 

    for (int i = 2; i < N; i++) {
        if (IsPrime(i)) {
            if (!first) printf(", ");
            printf("%d", i);
            first = 0;
        }
    }

    printf("\n");
}

int main() {
    int N;
    printf("Enter a number: ");
    scanf("%d", &N);

    GeneratePrime(N);

    return 0;
}
