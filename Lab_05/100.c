#include<stdio.h>
int main(){
    FILE *fp;
    int n, i, roll, marks;
    char name[50];
    fp = fopen("SVNITSTUDENT.JAVA", "w");
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter roll, name, marks: ");
        scanf("%d %s %d", &roll, name, &marks);
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }
    fclose(fp);
    printf("File SVNITSTUDENT.JAVA created\n");
    return 0;
}
