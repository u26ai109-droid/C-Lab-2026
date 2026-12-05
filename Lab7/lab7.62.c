#include<stdio.h>
void armstrong(int num)
{
    int q,sum=0,tamp=0;
    tamp=num;
    while(num!=0)
    {
    q=num%10;
    sum=sum+q*q*q;
    num=num/10;
    }
    if(tamp==sum)
    {
        printf("armstrong");
    }
    else {
        printf("not armstrong");
    }
    return;
}
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    armstrong(num);
    return 0;
}
