#include<stdio.h>
int factorial(int n)
{
    int fact=1;
     for(int i=1;i<=n;i++)
     {
        fact=fact*i;

     }
     return fact;

}
int main()
{
    int n,r;
    printf("enter the number n");
    scanf("%d",&n);
    printf("enter the number r");
    scanf("%d",&r);
    int ncr=factorial(n)/(factorial(r)*factorial(n-r));
    printf("the value of ncr is= %d",ncr);
    return 0;
}
