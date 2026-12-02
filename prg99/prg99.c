#include <stdio.h>
int main()
{
    FILE *fp=fopen("C:\\Users\\wargo\\Downloads\\vowels.txt","r");
    int vcount=0;
    char ch;
    while((ch=fgetc(fp))!=EOF)
    {
        switch(ch)
        {
            case 'A':
            case 'a':
            case 'e':
            case 'E':
            case 'i':
            case 'I':
            case 'o':
            case 'O':
            case 'u':
            case 'U':
            vcount++;
        }
    }
    printf("Total vowels: %d",vcount);
    fclose(fp);
}
