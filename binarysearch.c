#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int binarySearch(int arr[], int left, int right, int key) {
while (left <= right) {
int mid = left + (right - left) / 2;
if (arr[mid] == key) {
return mid;
} else if (arr[mid] < key) {
left = mid + 1;
} else {
right = mid - 1;
}
}
return -1;
}
int generateRandomKey(int n) {
return (rand() % n) + 1; // key between 1 and n
}
int main() {
clock_t start, end;
double time_taken;
int iterations = 10000;
int n;
printf("Enter number of elements (n): ");
scanf("%d", &n);
int *arr = (int *)malloc(n * sizeof(int));
if (arr == NULL) {
printf("Memory allocation failed\n");
return 1;
}
// Fill array with sorted values 1...n
for (int i = 0; i < n; i++) {
arr[i] = i + 1;
}
// Pick a random key
int key = generateRandomKey(n);
start = clock();
for (int i = 0; i < iterations; i++) {
int x = binarySearch(arr, 0, n - 1, key);
}
end = clock();
time_taken = (double)(end - start) / CLOCKS_PER_SEC;
double avg_ms = (time_taken * 1000.0) / iterations;
printf("Time taken for n=%d, key=%d is %lf ms (average per search)\n",
n, key, avg_ms);
free(arr);
return 0;
}