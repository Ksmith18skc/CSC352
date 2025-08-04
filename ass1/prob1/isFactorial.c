#include <stdio.h>
#include <stdlib.h>

// Function to determine if a number is a factorial of some integer
int is_factorial(int n) {
    if (n == 1) return 1;  // Base Case
    
    int factorial = 1;
    int i = 1;
    
    // Calculate factorial incrementally and check if it matches n
    while (factorial < n) {
        i++;
        factorial *= i;
    }
    
    // If factorial equals the number, return the integer i
    if (factorial == n) {
        return i;
    } else {
        return -1; // Return -1 if n is not a factorial of any number
    }
}

int main() {
    int n;
    
    // Loop to continuously read input until EOF (Ctrl-D)
    while (scanf("%d", &n) == 1) {
        // Check for non-positive values and handle error case
        if (n <= 0) {
            fprintf(stderr, "Error: Don't enter negatives bruh.\n");
            continue; // Skip the current input and continue reading
        }
        
        // Check if n is a factorial
        int result = is_factorial(n);
        if (result != -1) {
            printf("%d = %d!\n", n, result); // Output the factorial match
        } else {
            printf("%d not factorial\n", n); // Output if no match found
        }
    }
    
    // Exit with status 0 indicating normal termination
    return 0;
}


