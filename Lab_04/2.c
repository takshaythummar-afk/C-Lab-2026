#include<stdio.h>
#include<string.h>
int main(){
    char s[100],ch;

    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);

    printf("Enter a character to find: ");
    scanf("%c",&ch);

    if(strchr(s,ch) != NULL){
        printf("%c found in string",ch);
    }
    else
        printf("%c not found in string",ch);

    return 0;
}