#include <stdio.h>
int main()
{
    FILE *fp = fopen("C:\\Users\\wargo\\Downloads\\svnitstudents.java","w");
    int n,r,m;
    char name[20];
    printf("Enter no of students to enter data: ");
    scanf("%d",&n);
    getchar();
    for(int i=0;i<n;i++)
    {
        printf("Enter student name: ");
        fgets(name,20,stdin);
        printf("Enter student rollno,total marks: ");
        scanf("%d,%d",&r,&m);
        getchar();
        fprintf(fp,"rno:%d,name:%s,marks:%d \n",r,name,m);
    }
    fclose(fp);
}
