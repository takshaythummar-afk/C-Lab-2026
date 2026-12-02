#include<stdio.h>
void isnumber(int n){
    if(n%2==0){
        printf("Even number");
    }
    else
        printf("Odd number");
}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    isnumber(n);
}