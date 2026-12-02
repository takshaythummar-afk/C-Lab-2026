#include<stdio.h>
int main(){
    int a[3][3],i,j;

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    int b[3][3];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("b[%d][%d]: ",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    int c[3][3];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            c[i][j]=a[i][j]-b[i][j];
            printf("c[%d][%d]:%d ",i,j,c[i][j]);
        }
    }
}