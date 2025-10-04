#include<stdio.h>

int negpos(int n){
    if (n>0)
    {
        printf("Positive");
    }
    else if(n<0){
        printf("Negative");
    }
    else{
        printf("Zero");
    }
    return n;
}

int main(){
    int n;
    scanf("%d",&n);
    negpos(n);
    return 0;
}