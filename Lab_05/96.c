#include <stdio.h>
#include <string.h>

void main()
{
    char str[100][100];
    char *p[100], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
        p[i] = str[i];
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(strcmp(p[j], p[j+1]) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    printf("Strings in ascending order:\n");
    for(i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }
}
