#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Error: Please enter a valid positive integer.\n");
        return 1;
    }

    int nextPrime = n + 1;

    while (1) {
        int isPrime = 1;
        
        for (int i = 2; i * i <= nextPrime; i++) {
            if (nextPrime % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d\n", nextPrime);
            break;
        }

        nextPrime++;
    }

    return 0;
}
