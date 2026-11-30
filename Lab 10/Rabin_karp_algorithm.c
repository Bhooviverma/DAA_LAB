#include <stdio.h>
#include <string.h>

#define D 256

void rabinKarp(char text[], char pattern[], int q) {

    int n = strlen(text);
    int m = strlen(pattern);

    int p = 0;  // Pattern hash
    int t = 0;  // Text window hash
    int h = 1;

    for (int i = 0; i < m - 1; i++)
        h = (h * D) % q;

    // Calculate initial hash values
    for (int i = 0; i < m; i++) {
        p = (D * p + pattern[i]) % q;
        t = (D * t + text[i]) % q;
    }

    for (int i = 0; i <= n - m; i++) {

        if (p == t) {

            int j;

            for (j = 0; j < m; j++) {
                if (text[i + j] != pattern[j])
                    break;
            }

            if (j == m)
                printf("Pattern found at index %d\n", i);
        }

        // Calculate hash for next window
        if (i < n - m) {

            t = (D * (t - text[i] * h)
                + text[i + m]) % q;

            if (t < 0)
                t += q;
        }
    }
}

int main() {

    char text[] = "AABAACAADAABAABA";
    char pattern[] = "AABA";

    rabinKarp(text, pattern, 101);

    return 0;
}