// CSC352 assg1 prob1
// Kory Smith
// This program reads a sequence of positive integers from stdin and checks if each is a factorial of some integer, printing the result or an error message for invalid input.

#include <stdio.h>
#include <stdlib.h>

// Function to determine if a number is a factorial of some integer
int is_factorial(int n) {
    if (n == 1) return 1;

    int factorial = 1;
    int i = 1;

    // Calculate factorial incrementally
    while (factorial < n) {
        i++;
        factorial *= i;
    }

    // If factorial = n, return index at integer i
    if (factorial == n) {
        return i;
    } else {
        return -1; // Return -1 if n is not a factorial of any number
    }
}

int main() {
    int n;
    char buffer[100];  // Buffer to store input

    // Loop to continuously read input until EOF (Ctrl-D)
    while (fgets(buffer, sizeof(buffer), stdin)) {
        char *ptr = buffer; //pointer to index through chars/nums in string

        
        while (sscanf(ptr, "%d", &n) == 1) {
            // Check for negative input
            if (n <= 0) {
                fprintf(stderr, "Error: input value is not positive\n");
            } else {
                // Check if n is a factorial
                int result = is_factorial(n);
                if (result != -1) {
                    printf("%d = %d!\n", n, result); // Output the factorial match
                } else {
                    printf("%d not factorial\n", n); // Output if no match found
                }
            }
            // Move the pointer
            while (*ptr != ' ' && *ptr != '\n' && *ptr != '\0') ptr++;
            // Skip spaces and move to the next character
            while (*ptr == ' ') ptr++;
        }

        // If sscanf fails to read a valid integer, print error and exit
        if (*ptr != '\0' && *ptr != '\n') {
            fprintf(stderr, "Error: input is not a number\n");
            exit(1);  // Exit immediately after invalid input
        }
    }

    // Exit with status 0 indicating normal termination
    return 0;
}

