#include <stdio.h>
#include <stdlib.h>
int main()
{
    int count=0, i=0;
    char* s=(char*)malloc(20*sizeof(char));
    printf("Enter string: ");
    fgets(s,20,stdin);
    while(*(s+i)!='\n')
    {
        switch(*(s+i))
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
            count++;
        }
        i++;
    }
    free(s);
    s=NULL;
    printf("Vowel count: %d",count);
}
