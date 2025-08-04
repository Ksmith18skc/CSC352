/* CSC352
 * sumLine.c
 * Author : Kory Smith
 *
 * This program reads lines of non-negative decimal integers from standard input,
 * parses the integers, and calculates their sum. Each line's sum is printed to
 * standard output. If a line contains invalid input (non-whitespace non-digit characters),
 * negative numbers, or is empty, an error message is printed to standard error, and the line
 * is skipped. The program continues processing subsequent lines, and returns a non-zero
 * exit status if any errors were encountered.
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>


/**
 * Main function to read input lines, parse integers, and print their sum.
 * Handles errors for invalid input, negative numbers, and empty lines.
 */
int main() {
    char *line = NULL;
    size_t len = 0;
    ssize_t read;
    int hasErrors = 0;

    while ((read = getline(&line, &len, stdin)) != -1) {
        int sum = 0;
        int value;
        char *ptr = line;
        int scanned;
        int invalidLine = 0;

        // Skip any lines containing only whitespace
        if (strspn(line, " \t\r\n") == strlen(line)) {
            fprintf(stderr, "Empty line\n");
            hasErrors = 1;
            continue;
        }

        // Check for invalid characters
        for (size_t i = 0; i < strlen(line); i++) {
            if (!isdigit(line[i]) && !isspace(line[i])) {
                fprintf(stderr, "Bad line input\n");
                hasErrors = 1;
                invalidLine = 1;
                break;
            }
        }
        if (invalidLine) continue; // Skip the rest of the processing for this line

        // Trim leading whitespace
        while (*ptr && isspace(*ptr)) {
            ptr++;
        }

        // Parse integers from the line
        while ((scanned = sscanf(ptr, "%d", &value)) == 1) {
            if (value > INT_MAX || value == -1) {
                printf("-1\n");
                invalidLine = 1;
                break;
            }

            // Check for negative values
            if (value < 0) {
                fprintf(stderr, "Bad line input\n");
                hasErrors = 1;
                break;
            }
            sum += value;

            // Move the pointer past the current integer
            while (*ptr && !isspace(*ptr)) {
                ptr++;
            }
            while (*ptr && isspace(*ptr)) {
                ptr++;
            }
        }

        // If sscanf didn't find any valid integer on the line
        if (scanned == 0) {
            fprintf(stderr, "Bad line input\n");
            hasErrors = 1;
            continue;
        }

        // Print the sum if no errors occurred on this line
        if (!hasErrors && !invalidLine) {
            printf("%d\n", sum);
        }
    }
    free(line);
    return hasErrors ? EXIT_FAILURE : EXIT_SUCCESS;
}

