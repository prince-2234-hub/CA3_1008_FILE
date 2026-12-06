// 217 :- Contains Duplicate 
//heck whether an array cantains any duplicate element 
#include <stdio.h>

int main() {
    int n, found = 0;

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
                found = 1;
                break;
            }
        }

        if(found == 1) {
            break;
        }
    }

    if(found == 1) {
        printf("Duplicate Found");
    }

    else {
        printf("No Duplicate Found");
    }

    return 0;
}