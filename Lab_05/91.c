#include<stdio.h>
int main(){
    int n, *p, sq, cube;
    printf("Enter a number: ");
    scanf("%d", &n);
    p = &n;
    sq = (*p) * (*p);
    cube = (*p) * (*p) * (*p);
    printf("Square = %d, Cube = %d\n", sq, cube);
    return 0;
}
