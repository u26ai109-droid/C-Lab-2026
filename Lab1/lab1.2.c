 #include <stdio.h>
int main()
{
    float a,b,c,d,e,sum,percent;
    printf("Enter the marks of 1st subject");
    scanf("%f", & a);
    printf("Enter the marks of 2nd subject ");
    scanf("%f", & b);
    printf("Enter the marks of 3rd subject");
    scanf("%f", & c);
    printf("Enter the marks of 4th subject");
    scanf("%f", & d);
    printf("Enter the marks of 5th subject");
    scanf("%f", & e);
    sum=a+b+c+d+e;
    percent=sum/5;
    printf("The sum of marks of students is :%f",sum);
    printf("The percentage of students is :%f",percent);
    return 0;
}