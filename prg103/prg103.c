#include <stdio.h>
#define max(a,b) ((a>b)?a:b)
int main()
{
    int x,y;
    printf("Enter two numbers: ");
    scanf("%d,%d",&x,&y);
    printf("Bigger: %d",max(x,y));
}
