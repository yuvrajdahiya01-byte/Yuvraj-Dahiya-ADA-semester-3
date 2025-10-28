#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Function to generate random array with values 0–10000
void generateRandomArray(int arr[], int n) {
for (int i = 0; i < n; i++) {
arr[i] = rand() % 10001; // Random numbers between 0 and 10000
}
}
int linearSearch(int arr[], int n, int key) {
for (int i = 0; i < n; i++) {
if (arr[i] == key)
return i; // Found (return first occurrence)
}
return -1; // Not Found
}
int main() {
int n, key, pos;
clock_t start, end;
double time_taken;
printf("Enter number of elements: ");
scanf("%d", &n);
int *arr = (int *)malloc(n * sizeof(int));
if (arr == NULL) {
printf("Memory allocation failed!\n");
return 1;
}
srand(time(NULL));
generateRandomArray(arr, n);
printf("Enter element to search (0–10000): ");
scanf ("%d", &key);
start = clock();
pos = linearSearch(arr, n, key);
end = clock();
time_taken = (double)(end - start) / CLOCKS_PER_SEC;
if (pos != -1)
printf("Element %d found at position %d\n", key, pos + 1);
else
printf("Element not found\n");
printf("Time taken for n=%d elements: %f seconds\n", n, time_taken);
free(arr);
return 0;
}