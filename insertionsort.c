#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void insertionSort(int arr[], int length)
{
int key, j;
for (int i = 0; i <= length - 1; i++)
{
key = arr[i];
j = i - 1;
while (j > -1 && (arr[j] > key))
{
arr[j + 1] = arr[j];
j--;
}
arr[j+1]=key;
}
}
void generateRandomArray(int arr[], int n)
{
for (int i = 0; i < n; i++)
{
arr[i] = rand() % 100000; // Generate random integers
}
}
int main()
{
int n[] = {};
// printf("Enter the number of elements:");
// scanf("%d", &n);
for (int i = 0; i < 10; i++)
{
int o = n[i];
int *arr = (int *)malloc(o * sizeof(int));
if (arr == NULL)
{
printf("Memory allocation failed.\n");
return 1;
}
generateRandomArray(arr, o);
clock_t start = clock();
insertionSort(arr,o);
clock_t end = clock();
double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC ;
printf("Time taken to sort %d elements:%f seconds\n", o, time_taken);
free(arr);
}
return 0;
}