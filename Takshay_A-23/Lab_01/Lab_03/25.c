#include<stdio.h>
void checkvowel(){
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);

    if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' || ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
        printf("%c is a vowel",ch);
    }
    else
        printf("%c is not a vowel",ch);
}
int main(){
    checkvowel();
    return 0;
}