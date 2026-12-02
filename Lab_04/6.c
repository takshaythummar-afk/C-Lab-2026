#include<stdio.h>
#include<string.h>
int main(){
    char s[200];
    int i=0,characters=0,words=0;

    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);

    s[strcspn(s,"\n")]='\0';

    while(s[i] != '\0'){
        characters++;

        if(s[i] !=' ' && (s[i+1] == ' ' || s[i+1] == '\0')){
            words++;
        }
        i++;
    }
    printf("Total characters:%d\n",characters);
    printf("Total words:%d\n",words);

    return 0;
}