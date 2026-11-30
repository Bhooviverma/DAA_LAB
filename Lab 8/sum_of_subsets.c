#include <stdio.h>

int set[20], subset[20];
int n, target;

void sumOfSubsets(int index, int currentSum) {

    // Target found
    if (currentSum == target) {
        printf("{ ");

        for (int i = 0; i < index; i++) {
            if (subset[i])
                printf("%d ", set[i]);
        }

        printf("}\n");
        return;
    }

    // Stop if no elements left or sum exceeds target
    if (index == n || currentSum > target)
        return;

    // Include current element
    subset[index] = 1;
    sumOfSubsets(index + 1,
                 currentSum + set[index]);

    // Exclude current element
    subset[index] = 0;
    sumOfSubsets(index + 1,
                 currentSum);
}

int main() {

    int values[] = {5, 10, 12, 13, 15, 18};

    n = 6;
    target = 30;

    for (int i = 0; i < n; i++)
        set[i] = values[i];

    printf("Subsets with sum %d are:\n", target);

    sumOfSubsets(0, 0);

    return 0;
}