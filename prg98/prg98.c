#include <stdio.h>
#include <stdlib.h>
int main()
{
    int r1,r2,c1,c2;
    printf("Enter row , coloumn of matrix 1: ");
    scanf("%d,%d",&r1,&c1);
    printf("Enter row , coloumn of matrix 2: ");
    scanf("%d,%d",&r2,&c2);
    if(!(r2==c1))
    {
        printf("Multiplication not possible");
        return 1;
    }
    printf("Multiplication possible\n");
    int (*m1)[c1]=malloc(r1*c1*sizeof(int));
    int (*m2)[c2]=malloc(r2*c2*sizeof(int));
    int (*m3)[c2]=malloc(r1*c2*sizeof(int));
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("Enter element: ");
            scanf("%d",(*(m1+i)+j));
        }
    }
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("Enter element: ");
            scanf("%d",(*(m2+i)+j));
        }
    }
    printf("Matrix multiplied:\n");
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            int sum=0;
            for(int k=0;k<r2;k++)
            {
                sum+=(*(*(m1+i)+k)) * (*(*(m2+k)+j));
            }
            *(*(m3+i)+j)=sum;
        }
    }
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("%d\t",*(*(m3+i)+j));
        }
        printf("\n");
    }
    free(m1);
    free(m2);
    free(m3);
    m1=NULL;
    m2=NULL;
    m3=NULL;
}
