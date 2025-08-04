// CSC352 assg1 prob2
// Kory Smith
// This program reads a positive integer from input and prints the smallest prime number greater than the input, handling invalid inputs appropriately.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    // Read int from Stdin and check if input is an int
    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Error reading input\n");
        return 1;
    }
    // Check if input is positive
    if ( n <= 0) {
        fprintf(stderr, "Error: Please enter a valid positive integer.\n");
        return 1;
    }

    int nextPrime = n + 1;
    // Loop until soonest prime is found
    while (1) {
        int isPrime = 1;
        // check if current number is divisible
        for (int i = 2; i * i <= nextPrime; i++) {
            if (nextPrime % i == 0) {
                isPrime = 0;
                break;
            }
        }
	// if number is prime output number and break loop
        if (isPrime) {
            printf("%d\n", nextPrime);
            break;
        }

        nextPrime++;
    }

    return 0;
}
