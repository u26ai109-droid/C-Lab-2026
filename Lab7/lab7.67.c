#include<stdio.h>
int readandmax(int arr[],int n)
{
    int i=0;
    printf("enter the array elements");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    } 
    int max=arr[0];
    for(i=1;i<n;i++)
    {
       if (arr[i]>max)
       {
       max=arr[i];
       }


    }
    return max;
}
int main()
{
    int n;
    
    
    printf("enter the value of n= ");
    scanf("%d",&n);
    int arr[n];
    int maximum=readandmax(arr,n);
    printf("maximum value =%d",maximum);
    return 0;
}