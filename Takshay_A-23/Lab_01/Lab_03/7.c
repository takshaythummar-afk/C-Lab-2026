#include<stdio.h>
int main(){
    int matrix[3][3],i,j,max,min;

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("matrix[%d][%d]: ",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }
    max=matrix[0][0];
    min=matrix[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
           if(matrix[i][j]>max){
            max=matrix[i][j];
           }
           else if (matrix[i][j]<min)
           {
            min=matrix[i][j];
           }
           
        }
    }
    printf("Maximum value:%d\n",max);
    printf("Minimum value:%d\n",min);
}