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
        for(j=0;j<3;j++){
            printf("matrix[%d][%d]:%d\n",i,j,matrix[j][i]);
            
        }
    }
}