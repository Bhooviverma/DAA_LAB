//  Write a program to count the frequency of each distinct element in an array.

#include <stdio.h>

int main() {
    int n, i, j, count;
    int arr[100];
    int visited[100] = {0};

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Frequency of each element:\n");

    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;

        count = 1;

        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d -> %d\n", arr[i], count);
    }

    return 0;
}