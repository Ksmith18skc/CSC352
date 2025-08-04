// This program rotates a vector of integers as specified (see below) and prints out the rotated vector
/// input example;
// N - number of integers in the vector
// X1 X2 X3 ... XN - the vector of integers
// R - the number of positions to rotate the vector

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main() {
    int N;
    int R;

    // Read the number of integers to process
    if (scanf("%d", &N) != 1) {
        fprintf(stderr, "Bad or no number entered.\n");
        return 1;
    }

    if (N <= 0){
        fprintf(stderr, "Vector size not positive\n");
        return 1;
   }

    // Allocate memory for the sequence of integers
    int *numbers = (int *)malloc(N * sizeof(int));
    if (numbers == NULL) {
        fprintf(stderr, "Error: Memory allocation failed.\n");
        return 1;
    }

    // Read N integers into the array
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            fprintf(stderr, "Error in inputting vector.\n");
            free(numbers);
            return 1;
        }
    }

    // Read the number of positions to rotate the vector
    if (scanf("%d", &R) != 1) {
        fprintf(stderr, "Bad or no number entered.\n");
        free(numbers);
        return 1;
    }

    // Allocate memory for the rotated vector
    int *rotated = (int *)malloc(N * sizeof(int));
    if (rotated == NULL) {
        fprintf(stderr, "Error: Memory allocation failed.\n");
        free(numbers);
        return 1;
    }

    // Rotate vector
    for (int i = 0; i < N; i++) {
        rotated[(i + R) % N] = numbers[i];
    }

    // Print rotated vector
    for (int i = 0; i < N; i++) {
        printf("%d ", rotated[i]);
    }
    printf("\n");

    // Free allocated memory
    free(numbers);
    free(rotated);

    return 0;
}
