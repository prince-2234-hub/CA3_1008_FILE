// 1521 :- Number of Good Pairs.
//Count pairs of indices where the two coresponding array elements are equal.
#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++) {

        for(int j = i+1; j < n; j++) {

            if(arr[i] == arr[j]) {
                count++;
            }
        }
    }

    printf("Number of Good Pairs = %d", count);

    return 0;
}