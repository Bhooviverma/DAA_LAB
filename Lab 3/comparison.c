#include <stdio.h>
#include <time.h>

int main() {
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C1[2][2], C2[2][2];

    clock_t start, end;
    double traditionalTime, strassenTime;

    start = clock();
    traditional(A, B, C1);
    end = clock();

    traditionalTime =
        (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    strassen(A, B, C2);
    end = clock();

    strassenTime =
        (double)(end - start) / CLOCKS_PER_SEC;

    printf("Result Matrix:\n");

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", C1[i][j]);
        printf("\n");
    }

    printf("\nTraditional Time: %f seconds",
           traditionalTime);

    printf("\nStrassen Time: %f seconds",
           strassenTime);

    return 0;
}