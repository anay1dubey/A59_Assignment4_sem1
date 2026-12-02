#include <stdio.h>
int main()
{
    char lines[50];
    FILE *fp = fopen("C:\\Users\\wargo\\Downloads\\svnitstudents.dat","ab");
    printf("Enter line to apend into binary file: ");
    fgets(lines,50,stdin);
    fwrite(lines,sizeof(lines),1,fp);
    fclose(fp);
}
