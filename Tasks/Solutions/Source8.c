#include <stdio.h>
#include <stdlib.h>

int *inputArray(int size)
{
	int *arr = (int *)malloc(size * sizeof(double));
	if (arr == NULL)
	{
		printf("Memomry allocation falied.\n");
		return;
	}
	int *start = arr;
	int i;
	for (i = 0; i < size; i++)
	{
		printf("Enter element number %d:\n", i + 1);
		scanf_s("%lf", &arr[i]);
	}
	return start;
}

int *fibo(int n)
{
	// allocate memory
	int *arr = (int *)malloc((n + 1) * sizeof(int));
	if (arr == NULL)
	{
		printf("Memomry allocation falied.\n");
		return;
	}
	// base case
	if (n == 0)
	{
		arr[0] = 0;
		return arr;
	}
	if (n == 1)
	{
		arr[0] = 0;
		arr[1] = 1;
		return arr;
	}
	// Initalize the first two elemnts
	arr[0] = 0;
	arr[1] = 1;

	for (int i = 2; i <= n; i++)
		arr[i] = arr[i - 2] + arr[i - 1];
	return arr;
}

int appearsMost(int *arr, int n)
{
	// allocate memory
	int arrCount[] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
	int max = -1, maxLoc = -1;
	if (arrCount == NULL)
	{
		printf("Memomry allocation falied.\n");
		return;
	}
	// count the numbers
	for (int i = 0; i < n; i++)
	{
		arrCount[arr[i]] += 1;
	}
	// find max

	for (int i = 0; i < n; i++)
	{
		if (arrCount[i] > max)
		{
			max = arrCount[i];
			maxLoc = i;
		}
	}

	printf("The most frequent number is: %d and it appears: %d times", maxLoc, max);

	return max;
}

int appearsInArr(int *arr, int n, int k)
{
	int *count = (int *)calloc(k + 1, sizeof(int));
	if (count == NULL)
	{
		printf("Memomry allocation falied.\n");
		return;
	}
	for (int i = 0; i < n; i++)
		count[arr[i]] += 1;

	for (int i = 0; i < k; i++)
	{
		if (count[i] != i)
			return 0;
	}

	free(count);

	return 1;
}

int diff(int *arr, int n, int a, int b)
{
	// Allocate memory for count array to store frequencies in range [a, b]
	int *count = (int *)calloc((b - a) + 1, sizeof(int));
	if (count == NULL)
	{
		printf("Memory allocation failed.\n");
		return -1; // Return an error code
	}

	// Variables for tracking max and min frequencies
	int i, max = 0, maxLoc = -1, min = n + 1, minLoc = -1;

	// Count occurrences of elements in arr within the range [a, b]
	for (i = 0; i < n; i++)
	{
		if (arr[i] >= a && arr[i] <= b)
		{						 // Ensure arr[i] is within [a, b]
			count[arr[i] - a]++; // Update count array at adjusted index
		}
	}

	// Iterate through count array to find max and min frequencies
	for (i = 0; i < (b - a) + 1; i++)
	{
		if (count[i] > 0)
		{ // Only consider elements that appear at least once
			// Update max if current frequency is greater or equal, and prioritize a higher value for maxLoc
			if (count[i] > max || (count[i] == max && i + a > maxLoc))
			{
				max = count[i];
				maxLoc = i + a; // Convert back to the original value
			}
			// Update min if current frequency is smaller or equal, and prioritize a lower value for minLoc
			if (count[i] < min || (count[i] == min && i + a < minLoc))
			{
				min = count[i];
				minLoc = i + a; // Convert back to the original value
			}
		}
	}

	free(count); // Free allocated memory

	// Return the difference between maxLoc and minLoc
	return maxLoc - minLoc;
}
int main()
{
	// 1
	// int size = 5;  // Define the size of the array
	// int* ptr = inputArray(size);

	// if (ptr != NULL) {
	//     printf("You entered the following numbers:\n");
	//     for (int i = 0; i < size; i++) {
	//         printf("%d ", ptr[i]);  // Print the array elements
	//     }
	//     printf("\n");

	//    free(ptr);  // Free the dynamically allocated memory
	//}

	// 2
	// int n = 10;
	// int* ptr = fibo(n);

	// if (ptr != NULL) {
	//	printf("Fibonacci sequnce:\n");
	//	for (int i = 0; i <= n; i++) {
	//		printf("%d ", ptr[i]);  // Print the array elements
	//	}
	//	printf("\n");

	//	free(ptr);  // Free the dynamically allocated memory
	//}

	// 3
	// int arr[] = { 1,6,3,3,3,6,3 };
	// int n = 7;
	// int res = appearsMost(arr,n);

	// 4
	// int arr[] = { 1,4,4,3,4,2,2,3,3,4 };
	// int arr1[] = { 1,4,4,3,4,2,2,1,3,4 };
	// int n = 10, k = 4;
	// printf("%d\n", appearsInArr(arr, n, k));
	// printf("%d\n", appearsInArr(arr1, n, k));

	// 5
	// int arr[] = { 5,5,1,4,4,4,7,7 };
	// int arr1[] = { 5,1,6,6,9,9 };
	// printf("%d\n", diff(arr, 8, 1, 8));
	// printf("%d\n", diff(arr1, 6, 1, 9));

	return 0;
}
