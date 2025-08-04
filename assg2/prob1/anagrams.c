#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 64

// Function to check if two strings are anagrams (case-insensitive)
int are_anagrams(char *str1, char *str2) {
    int count[26] = {0}; // Array to store counts of characters

    // Compare lengths of strings
    if (strlen(str1) != strlen(str2)) {
        return 0;
    }

    // Convert both strings to lower case and count occurrences of each character
    for (int i = 0; str1[i] && str2[i]; i++) {
        count[tolower(str1[i]) - 'a']++;
        count[tolower(str2[i]) - 'a']--;
    }

    // Check if all counts are zero
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return 0;
        }
    }

    return 1;
}

// Function to check if a string contains only alphabetic characters
int is_alphabetic(char *str) {
    for (int i = 0; str[i]; i++) {
        if (!isalpha(str[i])) {
            return 0;
        }
    }
    return 1;
}

int main() {
    char first[MAX_LEN + 1];  // Buffer to store the first string
    char current[MAX_LEN + 1]; // Buffer to store the current string

    // Read the first string
    if (scanf("%64s", first) == EOF) {
        return 0; // No input, terminate program
    }

    // Check if the first string contains only alphabetic characters
    if (!is_alphabetic(first)) {
        fprintf(stderr, "Error: Bad first string.\n");
        return 1; // Error, exit program
    }

    // Print the first string (since it is always an anagram of itself)
    printf("%s\n", first);

    // Read the rest of the strings
    while (scanf("%64s", current) != EOF) {
        // Check if the current string contains only alphabetic characters
        if (!is_alphabetic(current)) {
            fprintf(stderr, "Bad Input ... non-alphabetical character.\n");
            continue; // Skip this string and continue
        }

        // Check if the current string is an anagram of the first string
        if (are_anagrams(first, current)) {
            printf("%s\n", current);
        }
    }

    return 0;
}

