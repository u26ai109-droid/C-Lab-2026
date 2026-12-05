#include<stdio.h>
void fibonaci(int n)
{
    int result,a=0,b=1;
        for(int i=0;i<n;i++)
        {
            result=a+b;
            b=a;
            printf("%d",&b);
            a=result;

    }
}
int main()
    {
       int n;
       printf("enter the number n= ");
       scanf("%d",&n);
       fibonaci(n);
       return 0;

    }
