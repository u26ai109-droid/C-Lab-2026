#include<stdio.h>
void exchange(int *x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
int main()
{
    int x,y;
    printf("enter the value of x and y");
    scanf("%d %d",&x,&y);
    printf("before exchange values of x nd y are=%d %d",x,y );
    exchange(&x,&y);
    printf("after exchange values of x nd y are=%d %d",x,y);
    return 0;
}