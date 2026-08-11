//Write a program to check whether a given string is a palindrome. Ignore spaces and differences between uppercase and lowercase letters.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int left, right;
    int palindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    left = 0;
    right = strlen(str) - 1;

    while (left < right) {

        // Ignore spaces
        if (str[left] == ' ') {
            left++;
            continue;
        }

        if (str[right] == ' ' || str[right] == '\n') {
            right--;
            continue;
        }

        if (tolower(str[left]) != tolower(str[right])) {
            palindrome = 0;
            break;
        }

        left++;
        right--;
    }

    if (palindrome)
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");

    return 0;
}