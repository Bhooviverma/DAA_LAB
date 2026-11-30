#include <stdio.h>

#define N 3

int weights[N] = {10, 20, 30};
int profits[N] = {60, 100, 120};
int capacity = 50;
int maxProfit = 0;

int bound(int level, int weight, int profit) {

    if (weight >= capacity)
        return profit;

    int result = profit;
    int totalWeight = weight;
    int i;

    for (i = level; i < N; i++) {

        if (totalWeight + weights[i] <= capacity) {

            totalWeight += weights[i];
            result += profits[i];

        } else {

            result += (capacity - totalWeight)
                      * profits[i] / weights[i];
            break;
        }
    }

    return result;
}

void branchAndBound(int level, int weight, int profit) {

    if (weight > capacity)
        return;

    if (profit > maxProfit)
        maxProfit = profit;

    if (level == N)
        return;

    if (bound(level, weight, profit) <= maxProfit)
        return;

    // Include item
    branchAndBound(
        level + 1,
        weight + weights[level],
        profit + profits[level]
    );

    // Exclude item
    branchAndBound(
        level + 1,
        weight,
        profit
    );
}

int main() {

    branchAndBound(0, 0, 0);

    printf("Maximum Profit = %d\n", maxProfit);

    return 0;
}