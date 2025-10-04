#include<stdio.h>

int factorial(int x){
    int fact = 1 ;
    for (int i = 2; i <= x; i++)
    {
        /* code */
        fact = fact * i ;
    }
    printf("%d",fact);
    return fact;
    
}

int main(){
    int x ;
    scanf("%d",&x);
    factorial(x);
    return 0;
}