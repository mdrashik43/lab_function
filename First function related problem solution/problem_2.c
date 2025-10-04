#include<stdio.h>

void printChar(char ch){
    printf("Value recieved from main : %c\n",ch);
}

int main(){
    char c;
    scanf("%c",&c);
    printChar(c);
    return 0;
}