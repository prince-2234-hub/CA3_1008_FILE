//1295 -: Find Numbers with Even Number of Digits 
//Count how many numbers in an array contains even number of digits.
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
        int num = arr[i];
        int digits = 0;

        while(num > 0) {
            digits++;
            num = num / 10;
        }

        if(digits % 2 == 0) {
            count++;
        }
    }

    printf("Numbers with even digits = %d", count);

    return 0;
}