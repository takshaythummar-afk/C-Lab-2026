#include<stdio.h>
int main(){
    int a1[10],a2[10],sum[10],i;

    for(i=0;i<10;i++){
        printf("a%d: ",i+1);
        scanf("%d",&a1[i]);
    }
    for(i=0;i<10;i++){
        printf("b%d: ",i+1);
        scanf("%d",&a2[i]);
    }
    for(i=0;i<10;i++){
        printf("sum is %d: ",i+1);
        sum[i]=a1[i]+a2[i];
        printf("%d\n",sum[i]);
    }
}