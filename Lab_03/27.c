#include<stdio.h>
struct student{
    int rollno;
    char name[50];
    float marks;
};
void displaytopstudents(struct student s[],int n){
    printf("Student with marks greater than 500");
    for(int i=0;i<n;i++){
        if(s[i].marks > 500){
        printf("roll no:%d | name:%c | marks:%f",s[i].rollno,s[i].name,s[i].marks);
        }
    }
}
int main(){
    struct student s[10];
    for (int i=0;i<10;i++){
        printf("Enter details for student");
        printf("Enter student roll no: ");
        scanf("%d",&s[i].rollno);
        printf("Enter student name: ");
        scanf("%c",&s[i].name);
        printf("Enter student marks: ");
        scanf("%f",&s[i].marks);
    }
    displaytopstudents(s,10);
    return 0;
}