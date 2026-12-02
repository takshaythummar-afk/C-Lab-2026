#include<stdio.h>
#include<string.h>
int main(){
    char s1[100],s2[100],copys[100];
    int length,comapre;

    printf("Enter the first string: ");
    scanf("%s",&s1);
    printf("Enter the second string: ");
    scanf("%s",&s2);

    length=strlen(s1);
    printf("Length of first string:%d\n",length);

    strcpy(copys,s1);
    printf("Copied string:%s\n",copys);

    comapre=strcmp(s1,s2);
    if(comapre==0){
        printf("Both strings are equal\n");
    }
    else
        printf("Strings are not equal\n");

    strcat(s1,s2);
    printf("Concatenated string:%s\n",s1);

    strrev(s2);
    printf("Reversed string:%s\n",s2);

    return 0;
}