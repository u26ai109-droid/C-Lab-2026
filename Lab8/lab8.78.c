#include<stdio.h>
int main()
{
	char str[30],alpha;
	int i=0;
	printf("Enter the string");
	scanf("%s",&str);
	printf("Enter the alphabet to search");
	scanf("%s",&alpha);
	while(str[i]!='\0')
	{
		if (str[i]==alpha)
		{
			printf("It is present");
			return 0;
		}
		else
		{
			i++;
		}
	}
	printf("It is not present");
	
}
