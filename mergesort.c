
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void merge(int arr[], int l, int m, int h)
{
int B[h - l + 1];
int i = l;
int j = m + 1;
int k = 0;
while (i <= m && j <= h)
{
if (arr[i] < arr[j])
{
B[k] = arr[i];
k++;
i++;
}
else
{
B[k] = arr[j];
k++;
j++;
}
}
while (i <= m)
{
B[k] = arr[i];
k++;
i++;
}
while (j <= h)
{
B[k] = arr[j];
k++;
j++;
}
for (i = 0; i < k; i++)
{
arr[l + i] = B[i];
}
}
void mergeSort(int arr[], int l, int h)
{
if (l < h)
{
int m = l + (h - l) / 2;
mergeSort(arr, l, m);
mergeSort(arr, m + 1, h);
merge(arr, l, m, h);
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
int n[] = { 100,200, 500, 1000,  5000, 7500, 10000, 20000,50000,100000};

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
mergeSort(arr, 0, o - 1);
clock_t end = clock();
double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC ;
printf("Time taken to sort %d elements:%f seconds\n", o, time_taken);
free(arr);
}
return 0;
}