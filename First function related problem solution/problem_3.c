#include<stdio.h>

int evenOrodd(int n){
    if (n%2==0)
    {
        printf("Even");
    }
    else{
        printf("Odd");
    }
    return n;
}

int main(){
    int n;
    scanf("%d",&n);
    evenOrodd(n);
    return 0;
}