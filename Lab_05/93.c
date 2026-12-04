#include<stdio.h>
int main(){
    char s[100], *p;
    int words = 1;
    printf("Enter a string: ");
    scanf(" %99[^\n]", s);
    p = s;
    while(*p != '\0'){
        if(*p == ' ') words++;
        p++;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
