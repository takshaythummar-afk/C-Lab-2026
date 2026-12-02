#include <stdio.h>
#include <string.h>
int main(){
    char s[500];
    int uppercase=0,lowercase=0,digits=0,special=0;
    
    printf("Enter a line of text: ");
    fgets(s,sizeof(s),stdin);
    
    int len=strlen(s);
    for(int i=0;i<len;i++){
        if(s[i]=='\n'){
            continue;
        }
        if(s[i]>='a' && s[i]<='z'){
            lowercase++;
        }
        else if(s[i]>='A' && s[i]<='Z'){
            uppercase++;
        }
        else if(s[i]>='0' && s[i]<='9'){
            digits++;
        }
        else if(s[i]!=' ' && s[i]!='\n' && s[i]!='\t'){
            special++;
        }
    }
    printf("Lowercase letters:%d\n",lowercase);
    printf ("Uppercase letters:%d\n",uppercase);
    printf ("Digits:%d\n",digits);
    printf ("Special symbol:%d",special);
}