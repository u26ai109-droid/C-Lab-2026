#include <stdio.h>
int main()
{
    float fah,cel;
    printf("The temp in fah:");
    scanf("%f",& fah);
    cel=(fah-32)*(5.0/9.0);
    printf("The temp in celsius : %f",cel);
}