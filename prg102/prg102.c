#include <stdio.h>
int main()
{
    FILE *fp=fopen("C:\\Users\\wargo\\Downloads\\vowels.txt","r");
    int cc=0,wc=1,lc=1;
    char ch;
    while((ch=fgetc(fp))!=EOF)
    {
        if(ch==' ' || ch=='\n' || ch=='!' || ch=='.')
        {
            wc++;
        }
        if(ch=='\n')
        {
            lc++;
        }
        cc++;
    }
    printf("Total charecters: %d, words: %d, lines: %d",cc,wc,lc);
    fclose(fp);
}
