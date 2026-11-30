#include <stdio.h>

struct Item {
    int weight;
    int profit;
    float ratio;
};

int main() {

    struct Item item[] = {
        {10, 60, 6.0},
        {20, 100, 5.0},
        {30, 120, 4.0}
    };

    int n = 3;
    int capacity = 50;
    int totalWeight = 0;
    int totalProfit = 0;

    // Items are already sorted by profit/weight ratio
    for (int i = 0; i < n; i++) {

        if (totalWeight + item[i].weight <= capacity) {

            totalWeight += item[i].weight;
            totalProfit += item[i].profit;
        }
    }

    printf("Greedy Total Weight = %d\n", totalWeight);
    printf("Greedy Total Profit = %d\n", totalProfit);

    return 0;
}