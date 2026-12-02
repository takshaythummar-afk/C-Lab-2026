#include<stdio.h>
void swap(int *x,int *y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
int main(){
    int x,y;
    printf("Enter the number 1: ");
    scanf("%d",&x);
    printf("Enter the number 2: ");
    scanf("%d",&y);

    swap(&x,&y);
    printf("After swap:\n");
    printf("the number 1:%d\n",x);
    printf("the number 2:%d",y);

    return 0;
}