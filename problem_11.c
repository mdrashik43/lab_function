#include <stdio.h>


int findLength(char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    
    if (str[length - 1] == '\n') {
        length--;
    }

    return length;
}

int main() {
    char str[100];
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); 

    length = findLength(str);

    printf("%d\n", length);

    return 0;
}
