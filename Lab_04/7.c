#include<stdio.h>
#include<string.h>
int main(){
    char s[100],temp;
    int i,j,len;

    printf("Enter a string: ");
    scanf("%[^\n]",s);

    len=strlen(s);

    for(i=0;i<len;i++){
        for(j=i+1;j<len;j++){
            if(s[i]>s[j]){
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
    }
    printf("String in dictionary order:%s",s);

    return 0;
}