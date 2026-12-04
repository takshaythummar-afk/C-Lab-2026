#include<stdio.h>
int main(){
    char st[100], rev[100], *p, *q;
    int len = 0, i;
    printf("Enter a string: ");
    scanf("%s", st);
    p = st;
    while(*(p + len) != '\0') len++;
    q = rev;
    for(i = 0; i < len; i++){
        *(q + i) = *(p + len - 1 - i);
    }
    *(q + len) = '\0';
    printf("Reversed string = %s\n", rev);
    return 0;
}
