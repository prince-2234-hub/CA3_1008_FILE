// 15 :- 3Sum 
//Find all unique triplets in an array whose sum is zero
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

    // Sorting the array

    for(int i = 0; i < n-1; i++) {

        for(int j = 0; j < n-i-1; j++) {

            if(arr[j] > arr[j+1]) {

                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    int found = 0;

    for(int i = 0; i < n-2; i++) {

        if(i > 0 && arr[i] == arr[i-1]) {
            continue;
        }

        int left = i+1;
        int right = n-1;

        while(left < right) {

            int sum = arr[i] + arr[left] + arr[right];

            if(sum == 0) {

                printf("%d %d %d\n",
                       arr[i], arr[left], arr[right]);

                found = 1;

                left++;
                right--;

                while(left < right && arr[left] == arr[left-1]) {
                    left++;
                }

                while(left < right && arr[right] == arr[right+1]) {
                    right--;
                }
            }

            else if(sum < 0) {
                left++;
            }

            else {
                right--;
            }
        }
    }

    if(found == 0) {
        printf("No triplets found");
    }

    return 0;
}