#include<stdio.h>
int main(){
    int n,key,found=0;
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);

    int numbers[n];
    for(int i=0;i<n;i++){
        scanf("%d",&numbers[i]);
    }
    printf("Enter the number which you want to find: ");
    scanf("%d",&key);

    for(int i=0;i<n;i++){
        if(key==numbers[i]){
            found=1;
            break;}
        else
            continue;
    }
    if(found==1)
        printf("Number found in array");
    else
        printf("Number not found in array");
}