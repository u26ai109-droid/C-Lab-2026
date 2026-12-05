#include <stdio.h>
int main()
{
    float hr,min,sec,day;
    printf("Enter the number of min:");
    scanf("%f", & min);
    sec=60*min;
    printf("min into sec;%f \n",sec);
    printf("Enter the number of hr:");
    scanf("%f", & hr);
    sec=3600*min;
    printf("hours into sec;%f \n",sec);
    printf("Enter the number of day:");
    scanf("%f", & day);
    sec=86400*day;
    printf("days into sec;%f \n",sec);
    
   
   

}