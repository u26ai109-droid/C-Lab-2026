#include <stdio.h>
int main()
{
    int i=0;
    char str[20],copy[20];
    printf(" enter the string str= ");
    gets(str);
    puts(str);
    while(str[i]!='\0')
    {
        copy[i]=str[i];
        i++;
    }
    copy[i]='\0';
    printf("the copied string is=");
    puts(copy);
    return 0;
}





















