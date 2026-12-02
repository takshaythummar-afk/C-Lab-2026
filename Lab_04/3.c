#include<stdio.h>
#include<string.h>

int main(){
    char s[100];
    char vowels[]="AEIOUaeiou";
    int count=0,length;

    printf("Enter the string: ");
    scanf("%s",&s);
    length=strlen(s);

    for(int i=0;i<length;i++){
        if(strchr(vowels,s[i]) != NULL){
            count++;
        }
    }
    printf("Number of vowels:%d",count);
    return 0;
}