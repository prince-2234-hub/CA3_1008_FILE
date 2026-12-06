//1365 :- How Many Numbers are Smaller Than The Cvurrent One 
//For each array element count how many other elemnets are smaller than it.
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

    printf("Result: ");

    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(arr[j] < arr[i]) {
                count++;
            }
        }

        printf("%d ", count);
    }

    return 0;
}