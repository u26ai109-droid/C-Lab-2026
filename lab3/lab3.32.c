#include <stdio.h>
#include <limits.h>

int main() {
    int n, i;
    int max = INT_MIN, smax = INT_MIN;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Please enter at least 2 numbers.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > max) {
        
            max = arr[i];
        } 
        else if (arr[i] > smax && arr[i] != max) {
            smax = arr[i]; 
        }
    }
printf("Maximum = %d\n", max);
printf(" second Maximum = %d\n", smax);
}