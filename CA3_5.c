//1672 :- Richest Customer Wealth 
//Given a matrix of bank account balances, find the customer whose accounts have the highest total balance.
#include <stdio.h>

int main() {
    int rows, cols;

    printf("Enter number of customers: ");
    scanf("%d", &rows);

    printf("Enter number of banks: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    printf("Enter bank balances:\n");

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int max = 0;

    for(int i = 0; i < rows; i++) {
        int sum = 0;

        for(int j = 0; j < cols; j++) {
            sum = sum + arr[i][j];
        }

        if(sum > max) {
            max = sum;
        }
    }

    printf("Richest Customer Wealth = %d", max);

    return 0;
}