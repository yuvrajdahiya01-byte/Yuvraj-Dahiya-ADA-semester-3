#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int max(int a, int b) { return (a > b) ? a : b; }

// 0/1 Knapsack using DP
int knapSack(int W, int wt[], int val[], int n) {
    int **K = (int **)malloc((n + 1) * sizeof(int *));
    for (int i = 0; i <= n; i++)
        K[i] = (int *)malloc((W + 1) * sizeof(int));

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                K[i][w] = 0;
            else if (wt[i - 1] <= w)
                K[i][w] = max(val[i - 1] + K[i - 1][w - wt[i - 1]], K[i - 1][w]);
            else
                K[i][w] = K[i - 1][w];
        }
    }
    int result = K[n][W];

    for (int i = 0; i <= n; i++) free(K[i]);
    free(K);

    return result;
}

int main() {
    int n = 500;       // number of items (smaller than fractional because DP is slower)
    int capacity = 1000; // knapsack capacity

    int *val = malloc(n * sizeof(int));
    int *wt  = malloc(n * sizeof(int));

    srand(time(NULL));

    // Generate random values and weights
    for (int i = 0; i < n; i++) {
        val[i] = rand() % 100 + 1;  // values between 1–100
        wt[i]  = rand() % 50 + 1;   // weights between 1–50
    }

    // Timing start
    clock_t start = clock();

    int maxValue = knapSack(capacity, wt, val, n);

    // Timing end
    clock_t end = clock();

    double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Max Value in 0/1 Knapsack = %d\n", maxValue);
    printf("Time Taken = %.6f seconds\n", timeTaken);

    free(val);
    free(wt);

    return 0;
}
