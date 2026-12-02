#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    char temp[20];
    int n;
    printf("Enter number of names: ");
    scanf("%d",&n);
    getchar();
    char (*nl)[20];
    nl=malloc(n*sizeof(*nl));
    for(int i=0;i<n;i++)
    {
        printf("Enter name: ");
        fgets(*(nl+i),20,stdin);
    }
    printf("Entered\n");
    for(int i=0;i<n;i++)
    {
        fputs(*(nl+i),stdout);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(strcmp(*(nl+j),*(nl+j+1))>0)
            {
                strcpy(temp,*(nl+j));
                strcpy(*(nl+j),*(nl+j+1));
                strcpy(*(nl+j+1),temp);
            }
        }
    }
    printf("\nAfter\n");
    for(int i=0;i<n;i++)
    {
        fputs(*(nl+i),stdout);
    }
    free(nl);
    nl=NULL;
}
