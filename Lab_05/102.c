#include<stdio.h>
int main(){
    FILE *fp;
    char fname[50], ch;
    int chars = 0, words = 0, lines = 0, inword = 0;
    printf("Enter file name: ");
    scanf("%s", fname);
    fp = fopen(fname, "r");
    if(fp == NULL){
        printf("Cannot open file\n");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF){
        chars++;
        if(ch == '\n') lines++;
        if(ch == ' ' || ch == '\n' || ch == '\t'){
            inword = 0;
        }else if(inword == 0){
            inword = 1;
            words++;
        }
    }
    fclose(fp);
    printf("Characters = %d, Words = %d, Lines = %d\n", chars, words, lines);
    return 0;
}
