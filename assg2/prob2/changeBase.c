#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

unsigned long convertToBase10(const char* str, int base) {
    unsigned long result = 0;
    while (*str) {
        char c = tolower(*str); // Convert to lowercase
        int value;

        if (isdigit(c)) {
            value = c - '0'; // Convert numeric characters
        } else if (isalpha(c)) {
            value = c - 'a' + 10; // Convert alphabetic characters ('a' = 10, 'b' = 11, etc.)
        } else {
            // Check for invalid character in the string
            fprintf(stderr, "Not a %d base number\n", base);
            return -1; 
        }

        // Check if the value is valid for the current base
        if (value >= base) {
            fprintf(stderr, "Not a %d base number\n", base);
            return -1; // Return an invalid value for error checking
        }

        // Horner's rule to convert the string to a number
        result = result * base + value;
        str++;
    }
    return result;
}

int main() {
    int base;
    char number[7]; // Buffer to hold up to 6 characters + null terminator

    // Read base and validate it
    if (scanf("%d", &base) != 1 || base < 2 || base > 36) {
        fprintf(stderr, "Bad value for base.\n");
        return EXIT_FAILURE;
    }

    // Read numbers in the given base and convert them
    while (scanf("%6s", number) != EOF) {
        unsigned long result = convertToBase10(number, base);
        if (result != (unsigned long)-1) {
            printf("%lu\n", result);
        }
    }

    return EXIT_SUCCESS;
}

