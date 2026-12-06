//283 :- Moves Zero 
// Move all zeroes to the end of an array while maintaining the order of the other elements.
#include <stdio.h>

int main() {
    int n, j = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++) {

        if(arr[i] != 0) {
            arr[j] = arr[i];
            j++;
        }
    }

    while(j < n) {
        arr[j] = 0;
        j++;
    }

    printf("Array after moving zeroes: ");

    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}