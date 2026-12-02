#include<stdio.h>
int max(int a[],int size){
    int max=a[0];
    for (int i=0;i<size;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    return max;
}
int main(){
    int n;
    printf("Enter the no of elements in array: ");
    scanf("%d",&n);

    int a1[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a1[i]);
    }
    int maxval=max(a1,n);
    printf("The maximum value is=%d",maxval);

    return 0;
}