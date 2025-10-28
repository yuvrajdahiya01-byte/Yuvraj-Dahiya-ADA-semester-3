#include <stdio.h>

#define MAX 1000

int memo[MAX];

// Recursive Fibonacci with memoization (top-down)
int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    if (memo[n] != -1) // already computed
        return memo[n];

    memo[n] = fib(n - 1) + fib(n - 2); // store result
    return memo[n];
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Initialize memoization array with -1
    for (i = 0; i <= n; i++)
        memo[i] = -1;

    printf("Fibonacci Series: ");
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));

    printf("\n");
    return 0;
}
