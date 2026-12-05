#include <stdio.h>
int Prime(int n) {
    
    if (n <= 1) {
        return 0;
    }

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }

    return 1; 
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (Prime(num) == 1) {
        printf("%d is a prime number (Returned: 1)\n", num);
    } 
    else {
        printf("%d is not a prime number (Returned: 0)\n", num);
    }

    return 0;
}