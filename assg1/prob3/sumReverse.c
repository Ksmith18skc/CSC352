// CSC352 assg1 prob3
// Kory Smith

#include <stdio.h>
#include <stdlib.h>

// helper to reverse digits of a number
int reverse(int num) {
    int rev = 0;
    while (num > 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }
    return rev;
}

int main() {
    int num;

    // Read input until error
    while (scanf("%d", &num) == 1) {
        if (num <= 0) {
            fprintf(stderr, "Error: input value is not positive \n");
		// Non-positive values in the input should not produce and output
            continue;
        }

        int rev = reverse(num);
        int sumRev = num + rev;

        // Print the sum of the number and its reverse
        printf("%d\n", sumRev);
    }

    // If input contains something that connot be read as an integer print error and exit
    if (!feof(stdin)) {
        fprintf(stderr, "Error: Non-integer value in input \n");
        return 1;
    }

    return 0; // Exit with success status
}

