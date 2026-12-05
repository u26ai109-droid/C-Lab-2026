#include<stdio.h>
void palindrome(int num)
{
    int q,sum=0,tamp=0;
    tamp=num;
    while(num!=0)
    {
    q=num%10;
    sum=sum*10+q;
    num=num/10;
    }
    if(tamp==sum)
    {
        printf("palindrome");
    }
    else {
        printf("not palindrome");
    }
    return;
}
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    palindrome(num);
    return 0;
}
