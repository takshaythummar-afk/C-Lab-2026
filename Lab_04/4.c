#include<stdio.h>
#include<string.h>

int main(){
    char s[100];

    printf("Enter a string: ");
    scanf("%s",&s);

    strupr(s);
    printf("Uppercase string:%s",s);

    return 0;
}