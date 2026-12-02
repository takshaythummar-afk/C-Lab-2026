#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int i,len,ispalindrome=1;

    printf("Enter a string: ");
    scanf("%s",&s);

    len=strlen(s);

    for(i=0;i<len/2;i++){
        if(s[i]!=s[len-i-1]){
            ispalindrome=0;
            break;
        }
    }
    if(ispalindrome){
        printf("is a palindrome");
    }
    else
        printf("is not a palindrome");

    return 0;
}