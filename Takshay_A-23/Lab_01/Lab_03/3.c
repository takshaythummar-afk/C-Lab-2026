#include<stdio.h>
int main(){
    
    int a1[10],a2[10],i,temp;

    for(i=0;i<10;i++){
        printf("a%d: ",i+1);
        scanf("%d",&a1[i]);
    }
    for(i=0;i<10;i++){
        printf("b%d: ",i+1);
        scanf("%d",&a2[i]);
    }
    for(i=0;i<10;i++){
        temp=a1[i];
        a1[i]=a2[i];
        a2[i]=temp;
    }
    printf("After swapping: ");
    for(i=0;i<10;i++){
        printf("a%d:%d\n ",i+1,a1[i]);
       
    }
    for(i=0;i<10;i++){
        printf("b%d:%d\n",i+1,a2[i]);
        
    }

}
