#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    double value, weight, ratio;
} Item;

// Compare function for qsort (sort by ratio descending)
int cmp(const void *a, const void *b) {
    Item *x = (Item *)a, *y = (Item *)b;
    if (x->ratio < y->ratio) return 1;
    if (x->ratio > y->ratio) return -1;
    return 0;
}

// Fractional Knapsack
double fractionalKnapsack(Item items[], int n, double capacity) {
    qsort(items, n, sizeof(Item), cmp);  // sort by ratio
    double totalValue = 0.0;

    for (int i = 0; i < n && capacity > 0; i++) {
        if (items[i].weight <= capacity) {
            totalValue += items[i].value;
            capacity -= items[i].weight;
        } else {
            totalValue += items[i].value * (capacity / items[i].weight);
            break;
        }
    }
    return totalValue;
}

int main() {
    int n = 5000;             // number of items (change for different cases)
    double capacity = 5000.0; // knapsack capacity

    // Allocate items
    Item *items = malloc(n * sizeof(Item));
    srand(time(NULL));

    // Random values and weights
    for (int i = 0; i < n; i++) {
        items[i].value = rand() % 1000 + 1;
        items[i].weight = rand() % 1000 + 1;
        items[i].ratio = items[i].value / items[i].weight;
    }

    // Timing start
    clock_t start = clock();

    double maxValue = fractionalKnapsack(items, n, capacity);

    // Timing end
    clock_t end = clock();

    double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Max Value in Knapsack = %.2f\n", maxValue);
    printf("Time Taken = %.6f seconds\n", timeTaken);

    free(items);
    return 0;
}
