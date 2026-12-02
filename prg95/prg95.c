#include <stdio.h>
#include <stdlib.h>
struct data
{
    int Eno;
    char Ename[20];
    double Esal;
};

int main()
{
    struct data *p;
    p=malloc(50*sizeof(struct data));
    int n;
    printf("Enter no of Employees data: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter Employee no: ");
        scanf("%d",&p[i].Eno);
        printf("Enter employee pay: ");
        scanf("%lf",&p[i].Esal);
        getchar();
        printf("Enter Employee name: ");
        fgets(p[i].Ename,20,stdin);
    }
    for(int i=0;i<n;i++)
    {
        printf("Employee name: ");
        fputs(p[i].Ename,stdout);
        printf("Employee number: %d \nEmployee salary %lf \n",p[i].Eno,p[i].Esal);
    }
    free(p);
    p=NULL;
}
