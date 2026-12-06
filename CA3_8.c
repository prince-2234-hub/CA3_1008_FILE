//  1929:- Concatenation of Array 
//Given an array , create a new array containing the original array twice.
#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    int result[2*n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++) {
        result[i] = arr[i];
        result[i+n] = arr[i];
    }

    printf("Concatenated Array: ");

    for(int i = 0; i < 2*n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}