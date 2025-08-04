#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value;
    int count;
} Count;

int compare(const void *a, const void *b) {
    return ((Count *)a)->value - ((Count *)b)->value;
}

int main() {
    int N;

    // Read (N) =  number of integers
    if (scanf("%d", &N) != 1) {
        fprintf(stderr, "Bad or no number entered\n");
        return 1;
    }

    if (N <= 0){
	    fprintf(stderr, "The size is not a positive number\n");
		return 1;
   }

    // allocate memory for N integers
    int *numbers = (int *)malloc(N * sizeof(int));
    if (numbers == NULL) {
        fprintf(stderr, "Error: Memory allocation failed\n");
        return 1;
    }

    // Read N integers into the array
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            fprintf(stderr, "input was not %d integers\n", N);
            free(numbers);
            return 1;
        }
    }

    // Allocate memory for uniqui integers and their counts
    Count *counts = (Count *)malloc(N * sizeof(Count));
    if (counts == NULL) {
        fprintf(stderr, "Error: Memory allocation failed\n");
        free(numbers);
        return 1;
    }

    int distinctCount = 0;
    
    // Count occurrences
    for (int i = 0; i < N; i++) {
        int found = 0;
        for (int j = 0; j < distinctCount; j++) {
            if (counts[j].value == numbers[i]) {
                counts[j].count++;
                found = 1;
                break;
            }
        }
        if (!found) {
            counts[distinctCount].value = numbers[i];
            counts[distinctCount].count = 1;
            distinctCount++;
        }
    }

    // Sort the counts array
    qsort(counts, distinctCount, sizeof(Count), compare);

    // Print out the unique ints w/ respective counts
    for (int i = 0; i < distinctCount; i++) {
        printf("%d %d\n", counts[i].value, counts[i].count);
    }

    // Free allocated memory
    free(numbers);
    free(counts);

    return 0;
}

