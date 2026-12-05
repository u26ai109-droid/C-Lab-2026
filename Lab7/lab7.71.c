#include<stdio.h>
#include<string.h>
int readandlength(char str[])
{
    printf("enter the line");
    fgets(str,30,stdin);
    puts(str);
    int length=strlen(str)-1;
    return length;
}
int main()
{ 
    char str[30];
   int length= readandlength(str);
   printf("length of string is= %d",length);
   return 0;
   
}