#include<stdio.h>
int main(){
    FILE *fp;
    int roll, marks;
    char name[50];
    fp = fopen("SVNITSTUDENT.DAT", "a");
    printf("Enter roll, name, marks to append: ");
    scanf("%d %s %d", &roll, name, &marks);
    fprintf(fp, "%d %s %d\n", roll, name, marks);
    fclose(fp);
    printf("Data appended to SVNITSTUDENT.DAT\n");
    return 0;
}
