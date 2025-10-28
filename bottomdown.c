#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number.\n");
        return 0;
    }

    int fib[n]; // array to store Fibonacci numbers

    // Base cases
    fib[0] = 0;
    if (n > 1)
        fib[1] = 1;

    // Bottom-up calculation
    for (i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    // Print Fibonacci series
    printf("Fibonacci Series: ");
    for (i = 0; i < n; i++) {
        printf("%d ", fib[i]);
    }
    printf("\n");

    return 0;
}
