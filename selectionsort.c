#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void selectionSort(int arr[], int n)
{
int min;
for (int i = 0; i < n; i++)
{
min = i;
for (int j = i + 1; j < n; j++)
{
if (arr[j] < arr[min])
{
min = j;
}
}
int temp = arr[i];
arr[i] = arr[min];
arr[min] = temp;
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
int n[] = {100,250,500,1000,5000,10000,25000,50000,100000};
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
selectionSort(arr,o);
clock_t end = clock();
double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC ;
printf("Time taken to sort %d elements:%f seconds\n", o, time_taken);
free(arr);
}
return 0;
}
