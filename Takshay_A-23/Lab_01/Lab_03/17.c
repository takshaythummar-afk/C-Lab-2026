#include<stdio.h>
#include<math.h>
void isnumber(int num){
    int n=0,remainder,originalNum,temp,result=0;
    originalNum=num;

    for(temp=num;temp !=0;temp=temp/10){
        n++;
    }

    for(temp=num;temp !=0;temp=temp/10)
    {
        remainder = temp % 10;
        result = result + round(pow(remainder,n));
    }

    if (result == originalNum)
    {
        printf("it is armstrong number");
    }
    else{
        printf("it is not armstrong nummber");
    }
}
int main(){
    int n;
    printf("Enter  the number: ");
    scanf("%d",&n);

    isnumber(n);
}