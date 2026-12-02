#include<stdio.h>
int main(){
    char s1[100],s2[100];
    int i=0,flag=0;

    printf("Enter first string: ");
    scanf("%s",&s1);
    printf("Enter second strind: ");
    scanf("%s",&s2);

    while(s1[i] != '\0' || s2[i] != '\0'){
        if(s1[i] != s2[i]){
            flag=1;
        }
        i++;
    }
    if(flag==0){
        printf("Strings are same");
    }
    else
        printf("Strings are not same");

    return 0;
}