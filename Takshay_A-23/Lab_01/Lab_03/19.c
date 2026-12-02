#include<stdio.h>
void fib(int n){
    int a=0,b=1,next;
    for(int i=1;i<=n;i++){
        printf("%d",a);
        if(i<n){
            printf(", ");
        }
        next=a+b;
        a=b;
        b=next;
    }
    printf("\n");
}
int main(){
    fib(5);
    fib(10);
    fib(15);
}