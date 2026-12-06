//1480 :- Running Sum of 1d Array
//Given an array , calculate the running sum , where each element is sum of all previous element and itself.
#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 1; i < n; i++) {
        arr[i] = arr[i] + arr[i-1];
    }

    printf("Running Sum: ");

    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}