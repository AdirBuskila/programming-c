#include <stdio.h>
#include <math.h>

void inputArray(int *arr, int n)
{
	printf("Please enter %d numbers:\n", n);
	int i = 0;
	while (i < n)
	{
		scanf_s("%d", &arr[i]);
		i++;
	}
}

void printArray(int *arr, int n)
{
	printf("\nPrinting Array\n");
	int i = 0;
	while (i < n)
	{
		printf("%d ", arr[i]);
		i++;
	}
}

void arrCalc(int *arr, int n, int *max, int *min, int *sum, double *avg, int *isEven)
{
	int i = 0;
	*max = arr[0];
	*min = arr[0];
	*isEven = 0;
	while (i < n)
	{
		*sum += arr[i];
		*max = (arr[i] > *max) ? arr[i] : *max;
		*min = (arr[i] < *min) ? arr[i] : *min;
		if (arr[i] % 2 == 0)
			*isEven = 1;
		i++;
	}
	*avg = (double)(*sum / n);
}

int ascending(int *arr, int n, int *isReallyAscending)
{
	int i = 0;
	int isAscending = 1;
	*isReallyAscending = 1;
	while (i < n - 1)
	{
		if (arr[i] > arr[i + 1])
		{
			isAscending = 0;
			*isReallyAscending = 0;
			return isAscending;
		}
		if (arr[i] == arr[i + 1])
		{
			*isReallyAscending = 0;
		}
		i++;
	}
	return isAscending;
}

int ascendingR(int *arr, int n, int *isReallyAscending)
{
	if (n == 1 || n == 0)
	{
		*isReallyAscending = 1;
		return 1;
	}
	if (arr[0] > arr[1])
	{
		*isReallyAscending = 0;
		return 0;
	}
	if (arr[0] == arr[1])
	{
		*isReallyAscending = 0;
	}

	return ascending(arr + 1, n - 1, isReallyAscending);
}

int sumNighborArr(int *arr, int n)
{
	int i = 1;
	while (i < n - 1)
	{
		if (arr[i - 1] + arr[i + 1] == arr[i])
		{
			return 1;
		}
		i++;
	}
	return 0;
}

void reverse(int *arr, int n)
{
	int i, j;
	int temp = 0;
	for (i = 0, j = n - 1; i < n / 2; i++, j--)
	{
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
}

void reverseR(int *arr, int n)
{
	// Base case: if the size of the array is 1 or less, stop recursion
	if (n <= 1)
		return;

	// Swap the first element (arr[0]) with the last element (arr[n-1])
	int temp = arr[0];
	arr[0] = arr[n - 1];
	arr[n - 1] = temp;

	// Recursively call reverseR on the inner portion of the array
	// Move the array pointer one step forward (arr + 1)
	// Reduce the size of the problem by 2 (n - 2)
	reverseR(arr + 1, n - 2);
}

int main()
{

	// Question 1
	// int arr[100];
	// int n = 5;
	// inputArray(&arr, n);
	// printArray(&arr, n);

	// Question 2
	// int arr[] = { 5, 8, 2, 3, 7 };
	// int n = 5;
	// int max = 0, min = 0, sum = 0, isEven = 0;
	// double avg;

	//// Call the function
	// arrCalc(arr, n, &max, &min, &sum, &avg, &isEven);

	//// Print the results
	// printf("Max: %d\n", max);
	// printf("Min: %d\n", min);
	// printf("Sum: %d\n", sum);
	// printf("Average: %.2f\n", avg);
	// printf("Is there an even number? %d\n", isEven);

	// Question 3: Test ascending (iterative) and ascendingR (recursive)
	// int arr1[] = { 1, 3, 5, 6, 11 };
	// int arr2[] = { 1, 3, 3, 6, 11 };
	// int arr3[] = { 1, 3, 2, 5, 11 };
	// int isReallyAscending;

	//// Test with iterative function
	// printf("Testing iterative ascending function:\n");
	// isReallyAscending = 0;
	// printf("Array 1: Ascending: %d, Really Ascending: %d\n", ascending(arr1, 5, &isReallyAscending), isReallyAscending);

	// isReallyAscending = 0;
	// printf("Array 2: Ascending: %d, Really Ascending: %d\n", ascending(arr2, 5, &isReallyAscending), isReallyAscending);

	// isReallyAscending = 0;
	// printf("Array 3: Ascending: %d, Really Ascending: %d\n", ascending(arr3, 5, &isReallyAscending), isReallyAscending);

	//// Test with recursive function
	// printf("\nTesting recursive ascending function:\n");
	// isReallyAscending = 0;
	// printf("Array 1: Ascending: %d, Really Ascending: %d\n", ascendingR(arr1, 5, &isReallyAscending), isReallyAscending);

	// isReallyAscending = 0;
	// printf("Array 2: Ascending: %d, Really Ascending: %d\n", ascendingR(arr2, 5, &isReallyAscending), isReallyAscending);

	// isReallyAscending = 0;
	// printf("Array 3: Ascending: %d, Really Ascending: %d\n", ascendingR(arr3, 5, &isReallyAscending), isReallyAscending);

	// Question 4
	// int arr1[] = { 1,2,7,5,9,6 };
	// int arr2[] = { 1,2,8,5,9,6 };
	// int n = 6;
	// printf("Array1:   %d\n",sumNighborArr(arr1, n));
	// printf("Array2:   %d\n",sumNighborArr(arr2, n));

	// Question 5
	// A
	// int arr1[] = { 1,3,2,5,6};
	// int n = 5;
	// reverse(arr1,n);
	// for (int i = 0; i < n; i++)
	//{
	//	printf("%d,",arr1[i]);
	//}
	// B
	int arr1[] = {1, 3, 2, 5, 6};
	int n = 5;
	reverseR(arr1, n);
	for (int i = 0; i < n; i++)
	{
		printf("%d,", arr1[i]);
	}
	return 0;
}
