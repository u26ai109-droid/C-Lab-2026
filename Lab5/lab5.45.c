#include <stdio.h>

int main() {
    int arr[10];
    int i, positive = 0, negative = 0, zero = 0;

    
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    
    for (i = 0; i < 10; i++) {
        if (arr[i] > 0) {
            positive++;
        } else if (arr[i] < 0) {
            negative++;
        } else {
            zero++;
        }
    }

    
    printf("\nTotal Positive numbers: %d\n", positive);
    printf("Total Negative numbers: %d\n", negative);
    printf("Total Zeros: %d\n", zero);

    return 0;
}