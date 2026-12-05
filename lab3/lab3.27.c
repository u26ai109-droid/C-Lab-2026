#include <stdio.h>

int main() {
    int n, i;
    int flag=1;

    printf("Enter a positive integer: ");
    scanf("%d", &n);


    if (n <= 1) {
     printf("not a prime number");
    } else {
    
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                flag=0;
                break; 
            }
        }
    }

    if (flag==1) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}