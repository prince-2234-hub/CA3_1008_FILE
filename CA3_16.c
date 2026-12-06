//238 -: Product of Array Except Self
//CReate an array where each element is the product of all other elemnets except self.
#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    int result[n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++) {

        int product = 1;

        for(int j = 0; j < n; j++) {

            if(i != j) {
                product = product * arr[j];
            }
        }

        result[i] = product;
    }

    printf("Product Array: ");

    for(int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}