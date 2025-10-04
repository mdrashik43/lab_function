#include<stdio.h>

int numberinput(int n){
    int sum = 0,num;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&num);
        sum +=num ;
    }
    printf("Sum in Function : %d\n",sum);
    return sum ;
}

int main(){
    int n;
    scanf("%d",&n);


    int result = numberinput(n);
    printf("Sum in main : %d\n",result);
    return 0;
}