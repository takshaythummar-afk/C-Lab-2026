
#include<stdio.h>

struct EMPLOY{
    int num;
    char name[50];
    double pay;
};

void main(){
    struct EMPLOY employee[50];
    struct EMPLOY *p;
    p=employee;
    int n;

    printf("Enter the number of employees\n");
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        printf("Enter name of employee %d:", i+1);
        scanf(" %[^\n]", (*(p+i)).name);
        printf("Enter number of employee %d:", i+1);
        scanf(" %d", &(*(p+i)).num);
        printf("Enter pay of employee %d:", i+1);
        scanf(" %lf", &(*(p+i)).pay);
    }
    for(int i=0;i<n;i++){
        printf("Name of employee %d is %s\n", i+1,(*(p+i)).name);
        printf("Number of employee %d is %d\n", i+1, (*(p+i)).num);
        printf("Pay of employee %d is %lf\n", i+1, (*(p+i)).pay);
    }

}