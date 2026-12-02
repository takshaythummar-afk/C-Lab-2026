#include<stdio.h>
void findstringlength(){
    char text[100];
    int length=0;

    printf("Enter a line of text: ");
    scanf("%s",&text);

    while(text[length] != '\0'){
        length++;
    }
    printf("Length of string:%d",length);
}
int main(){
    findstringlength();
    return 0;
}