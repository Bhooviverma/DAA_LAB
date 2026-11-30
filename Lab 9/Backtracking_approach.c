#include <stdio.h>

int weights[] = {10, 20, 30};
int profits[] = {60, 100, 120};

int n = 3;
int capacity = 50;
int maxProfit = 0;

void knapsackBacktrack(int index, int weight, int profit) {

    if (weight > capacity)
        return;

    if (profit > maxProfit)
        maxProfit = profit;

    if (index == n)
        return;

    // Include current item
    knapsackBacktrack(
        index + 1,
        weight + weights[index],
        profit + profits[index]
    );

    // Exclude current item
    knapsackBacktrack(
        index + 1,
        weight,
        profit
    );
}

int main() {

    knapsackBacktrack(0, 0, 0);

    printf("Maximum Profit = %d\n", maxProfit);

    return 0;
}