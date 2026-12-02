#include<stdio.h>
void isnumber(int n){
    int reminder,reversed=0;
    int original=n;
    while(n !=0){
        reminder=n %10;
        reversed = reversed*10 + reminder;
        n = n/10;
    }

    if(original==reversed){
        printf("It is palindrome number");
    }
    else{
        printf("It is not a palindrome");
    }
}
int main(){
    int n;
    printf("Enter an integer= ");
    scanf("%d",&n);

    isnumber(n);

}