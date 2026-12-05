#include <stdio.h>
#include <string.h>
int main()
{
    char str1[30],str2[30],str3[30];
    int i=0,j=0;
    printf("enter first name");
    gets(str1);
    printf("enter last name");
    scanf("%s",str2);
    while(str1[i]!='\0')
    {
        str3[j]=str1[i];
        j++;
        i++;
    }
    j=strlen(str1),i=0;
    while(str2[i]!='\0')
    {
        str3[j]=str2[i];
        j++;
        i++;
}
 str3[j]='\0';
 printf("ater the concatation=");
 puts(str3);
}