#include<stdio.h>
int main(){
    int matrix[3][3],i,j;

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("matrix[%d][%d]: ",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }
    for(i=0;i<3;i++){
        int sum=0;
        for(j=0;j<3;j++){
            sum=matrix[i][j]+sum;
            
        }
        printf("The sum of %d row=%d",i+1,sum);
    }
}