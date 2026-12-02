#include<stdio.h>
int main(){
    int n,i;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    if(n<2){
        printf("Enter atleast two numbers");
        return 1;
    }

    int numbers[n];
    for(i=0;i<n;i++){
        scanf("%d",&numbers[i]);
    }
    int max1,max2;
    max1=numbers[0];
    max2=numbers[0];

    for(i=1;i<n;i++){
        if(numbers[i]>max1){
            max2=max1;
            max1=numbers[i];
        }

        
    }
    printf("Maximum value:%d\n",max1);
    printf("Second maximum value:%d",max2);
}
