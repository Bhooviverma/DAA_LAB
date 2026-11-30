#include <stdio.h>
#include <time.h>

// Add merge sort and quick sort functions above

int main() {
    int a1[] = {38, 12, 27, 43, 9, 31, 18, 25};
    int a2[] = {38, 12, 27, 43, 9, 31, 18, 25};
    int n = 8;

    clock_t start, end;
    double mergeTime, quickTime;

    start = clock();
    mergeSort(a1, 0, n - 1);
    end = clock();
    mergeTime = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    quickSort(a2, 0, n - 1);
    end = clock();
    quickTime = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a1[i]);

    printf("\nMerge Sort Time: %f seconds", mergeTime);
    printf("\nQuick Sort Time: %f seconds", quickTime);

    return 0;
}