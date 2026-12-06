//121 :- Best Time to Buy and Sell Stock
// Given daily stock prices , find the maximum profit by buying once and selling later 
#include <stdio.h>

int main() {
    int n;

    printf("Enter number of days: ");
    scanf("%d", &n);

    int prices[n];

    printf("Enter stock prices:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    int minPrice = prices[0];
    int profit = 0;

    for(int i = 1; i < n; i++) {

        if(prices[i] < minPrice) {
            minPrice = prices[i];
        }

        int currentProfit = prices[i] - minPrice;

        if(currentProfit > profit) {
            profit = currentProfit;
        }
    }

    printf("Maximum Profit = %d", profit);

    return 0;
}