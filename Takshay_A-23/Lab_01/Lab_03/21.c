#include<stdio.h>
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
void NCR(int n,int r){
    int NCR;
    NCR= fact(n)/(fact(r)*fact(n-r));
    printf("%dc%d = %d",n,r,NCR);
}
int main(){
    int n,r;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    printf("Enter the value of r: ");
    scanf("%d",&r);

    NCR(n,r);
    
    return 0;
}