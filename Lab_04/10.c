#include<stdio.h>
#include<string.h>
int main(){
    char name[100];
    int i=0;

    printf("Enter a name: ");
    scanf("%[^\n]",name);

    printf("ASCII codes for your name: ");
    for( i=0;name[i] != '\0';i++){
        printf("%c >> %d\n",name[i],name[i]);
    }
    return 0;
}