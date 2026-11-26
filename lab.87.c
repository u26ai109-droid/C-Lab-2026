#include<stdio.h>
#include<string.h>
int main()
{
    char str[30];
    int temp,len;
    printf("enter the line: ");
    fgets(str,30,stdin);
    puts(str);
    len=strlen(str);
    printf("length of string is= %d\n",len);
    for(int i=0;i<len-1;i++)
    {
        for(int j=i+1;j<len ;j++)
        if (str[i]>str[j])
        {
          temp=str[i];
          str[i]=str[j];
          str[j]=temp;
        }
        printf("%s",str);

    }
    return 0;
}



















































