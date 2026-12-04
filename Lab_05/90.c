#include<stdio.h>
int main(){
    char s[100], *p;
    int inc = 0, exc = 0;
    printf("Enter a string: ");
    scanf(" %99[^\n]", s);
    p = s;
    while(*p != '\0'){
        inc++;
        if(*p != ' ') exc++;
        p++;
    }
    printf("Length including spaces = %d\n", inc);
    printf("Length excluding spaces = %d\n", exc);
    return 0;
}
