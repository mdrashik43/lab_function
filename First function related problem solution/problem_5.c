#include<stdio.h>

int gl(int x,int y){
    if (x>y)
    {
        /* code */
        printf("%d is greater then %d",x,y);
    }
    else if(x<y){
        printf("%d is greater then %d",y,x);
    }
    else{
        printf("%d is equal to %d",x,y);
    }
    return x,y;
    
}

int main(){
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);
    gl(x,y);
    return 0;
}