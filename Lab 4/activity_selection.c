#include <stdio.h>

struct Activity {
    int start;
    int finish;
};

void sortActivities(struct Activity a[], int n) {
    struct Activity temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j].finish > a[j + 1].finish) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void activitySelection(struct Activity a[], int n) {
    sortActivities(a, n);

    printf("Selected Activities:\n");

    int i = 0;
    printf("(%d, %d)\n", a[i].start, a[i].finish);

    for (int j = 1; j < n; j++) {
        if (a[j].start >= a[i].finish) {
            printf("(%d, %d)\n",
                   a[j].start, a[j].finish);
            i = j;
        }
    }
}

int main() {
    struct Activity a[] = {
        {1, 2},
        {3, 4},
        {0, 6},
        {5, 7},
        {8, 9},
        {5, 9}
    };

    int n = sizeof(a) / sizeof(a[0]);

    activitySelection(a, n);

    return 0;
}