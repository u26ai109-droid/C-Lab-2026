#include <stdio.h>
#include <string.h>
int main()
{
	char name[20];
	int count=0;
	printf("Enter name");
	gets(name);
	while(name[count]!='\0')
	{
		count++;
	}
	printf("The length of string= %d",count);
	
	//another method
	int len;
	len=strlen(name);
	printf("\nLen=%d\n",len);
}