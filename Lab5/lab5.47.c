#include <stdio.h>

int main() {
    int arr1[10], arr2[10], sum[10];
    int i;

    
    printf("Enter 10 integers for the first array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr1[i]);
    }

    
    printf("\nEnter 10 integers for the second array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr2[i]);
    }

    
    for (i = 0; i < 10; i++) {
        sum[i] = arr1[i] + arr2[i];
    }
    printf("\nAddition of the two arrays (Third Array):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", sum[i]);
    }

    return 0;
}