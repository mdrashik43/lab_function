#include<stdio.h>
#include<math.h>
int power(int x, int y){
    int n = pow(x,y);
    printf("%d to the power %d is %d",x,y,n);
    return n;
}


int main(){
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);
    power(x,y);
    return 0;

}