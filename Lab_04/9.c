#include<stdio.h>
#include<string.h>
int main(){
    char s[100],oldchar,newchar;
    int len;

    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);

    printf("Enter the character to replace: ");
    scanf(" %c",&oldchar);
    printf("Enter the new character: ");
    scanf(" %c",&newchar);

    len=strlen(s);

    for(int i=0;i<len;i++){
        if(s[i]==oldchar){
            s[i]=newchar;
        }
    }
    printf("Modified string:%s",s);

    return 0;
}