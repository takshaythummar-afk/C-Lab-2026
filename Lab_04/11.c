#include<stdio.h>
#include<string.h>
void swap(char a[],char b[]){
    char temp[50];
    strcpy (temp,a);
    strcpy (a,b);
    strcpy (b,temp);
}
int main(){
    char names[50][50];
    int n,i,j;

    printf("Enter the number of names: ");
    scanf("%d",&n);

    printf("Enter %d names: ",n);
    for(int i=0;i<n;i++){
        scanf("%s",names[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(names[i][0] > names[j][0]){
                swap(names[i],names[j]);
            }
        }
    }
    printf("Names sorted by letter\n");
    for(i=0;i<n;i++){
        printf("%s\n",names[i]);
    }
    return 0;
}
        