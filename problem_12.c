#include <stdio.h>
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Value in func: %d   %d\n", a, b);
    
}
void performSwap() {
    int x, y;
    scanf("%d %d", &x, &y);
    swap(x, y);
    printf("Value in main: %d   %d\n", x, y);
}

int main() {
    performSwap();
    return 0;
}