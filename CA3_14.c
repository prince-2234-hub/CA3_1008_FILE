// 268 :- Missing Number 
// Given numbers from 0 to n with one number missing find the missing number 
#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int total = n * (n + 1) / 2;

    for(int i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    int missing = total - sum;

    printf("Missing Number = %d", missing);

    return 0;
}