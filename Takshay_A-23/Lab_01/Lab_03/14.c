#include<stdio.h>
int main(){
    int n,key,count=0;
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);

    int numbers[n];
    for(int i=0;i<n;i++){
        scanf("%d",&numbers[i]);
    }
    printf("Enter the element to count its occurrence: ");
    scanf("%d",&key);

    for(int i=0;i<n;i++){
        if(key==numbers[i]){
            count++;
        }
        else
            continue;
    }
    printf("The key occurs %d times in the array",count);
}