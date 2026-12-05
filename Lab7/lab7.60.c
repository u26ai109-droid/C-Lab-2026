#include<stdio.h>
void eo(int n)
{
    if ("n==0")
    printf("zero");

    else if(n%2==0) 
    printf("even number");
    else if("n%2!=0")
    printf("odd number");

    

    return;
}
int main()
{
    int n;
   printf("enter the number n: ");
   scanf("%d",&n);
   eo(n);
   return 0;


}