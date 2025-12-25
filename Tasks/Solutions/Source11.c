#include <stdio.h>
#include <stdlib.h>

void printArr(int* arr, int n) {
	printf("{");
	for (int i = 0; i < n; i++)
	{
		if (i + 1 == n)
			printf("%d", arr[i]);
		else
			printf("%d ,", arr[i]);
	}
	printf("}\n");
}

void sort(int* arr, int n) {
	int freq[] = { 0,0,0,0,0,0,0,0,0,0 }; // Frequency array to count occurrences of digits 0–9

	// Step 1: Count the frequency of each number in the array (O(n))
	for (int i = 0; i < n; i++) {
		freq[arr[i]]++; // Increment the count of the number at index `arr[i]`
	}

	// Step 2: Reconstruct the sorted array using the frequency array (O(n))
	for (int i = 0, j = 0; i < 10; i++) { // Loop through digits 0–9
		while (freq[i] > 0) { // If the current digit `i` appears in the array
			arr[j++] = i; // Place it in the sorted array
			freq[i]--; // Decrement the frequency count
		}
	}
}

void sortEvenOdd(int* arr, int n) {
	int low = 0, high = n - 1; // Two pointers: `low` starts at the beginning, `high` starts at the end
	int temp; // Temporary variable for swapping

	// Step 1: Traverse the array using the two pointers
	while (low <= high) {
		// Case 1: `low` points to an odd number, `high` points to an even number
		if (arr[low] % 2 != 0 && arr[high] % 2 == 0) {
			// Swap the odd number at `low` with the even number at `high`
			temp = arr[low];
			arr[low] = arr[high];
			arr[high] = temp;

			// Move both pointers inward after the swap
			low++;
			high--;
		}

		// Case 2: `low` points to an even number
		if (arr[low] % 2 == 0) low++; // Move `low` to the next position

		// Case 3: `high` points to an odd number
		if (arr[high] % 2 != 0) high--; // Move `high` to the previous position
	}
}

void merge(int* arr, int start1, int end1, int start2, int end2) {
	// Calculate the total size of the merged array
	int size = (end1 - start1 + 1) + (end2 - start2 + 1);

	// Pointers for the two sub-arrays
	int i = start1, j = start2;

	// Allocate memory for a temporary array to hold the merged result
	int* temp = (int*)calloc(size, sizeof(int));
	if (temp == NULL) { // Check for memory allocation failure
		printf("Memory allocation failed.\n");
		return;
	}

	int count = 0; // Counter for the temporary array

	// Step 1: Merge elements from both sub-arrays into `temp` while both have elements
	while (i <= end1 && j <= end2) {
		if (arr[i] < arr[j]) { // Take the smaller element from the first sub-array
			temp[count] = arr[i];
			i++; // Move the pointer for the first sub-array
		}
		else { // Take the smaller element from the second sub-array
			temp[count] = arr[j];
			j++; // Move the pointer for the second sub-array
		}
		count++; // Move the pointer for the temporary array
	}

	// Step 2: Add remaining elements from the first sub-array, if any
	while (i <= end1) {
		temp[count] = arr[i];
		i++;
		count++;
	}

	// Step 3: Add remaining elements from the second sub-array, if any
	while (j <= end2) {
		temp[count] = arr[j];
		j++;
		count++;
	}

	// Step 4: Copy the merged result from `temp` back to the original array `arr`
	for (int k = 0; k < size; k++) {
		arr[start1 + k] = temp[k];
	}

	// Step 5: Free the memory allocated for `temp`
	free(temp);
}

void sortK(int* arr, int n, int k) {
	int start = 0, end = n - 1; // `start` is the beginning of the first sub-array, `end` is the last index of the array
	int end1;                  // Stores the end index of the first sub-array in each merge
	int start2, end2;          // Stores the start and end indices of the second sub-array in each merge

	// Loop through the array, processing chunks of size `k`
	for (int i = 1; i * k < n; i++) {
		// Calculate the end of the first sub-array
		end1 = (i * k) - 1;

		// Calculate the start of the second sub-array
		start2 = end1 + 1;

		// Calculate the end of the second sub-array
		// Ensure that the end of the second sub-array doesn't go beyond the array bounds
		end2 = (start2 + k - 1 > end) ? end : start2 + k - 1;

		// Merge the two sub-arrays: `arr[start...end1]` and `arr[start2...end2]`
		merge(arr, start, end1, start2, end2);
	}
}

// Helper function to partition the array and find the sum of k smallest elements
int partitionHelper(int* arr, int n, int k) {
	// Handle invalid input (k cannot be greater than n)
	if (k > n) {
		printf("Invalid input: k cannot be greater than n\n");
		return 0;
	}

	// Base case: If the array has only one element and k == 1, return that element
	if (n == 1 && k == 1) {
		return arr[0];
	}

	// Step 1: Select a pivot randomly to avoid biased splits
	int pivot = arr[rand() % n];

	// Allocate memory for two groups
	int* group1 = (int*)malloc(n * sizeof(int)); // Group for elements smaller than pivot
	int* group2 = (int*)malloc(n * sizeof(int)); // Group for elements greater than or equal to pivot

	if (group1 == NULL || group2 == NULL) { // Check for memory allocation failure
		printf("Memory allocation failed.\n");
		exit(1);
	}

	int count1 = 0, count2 = 0;

	// Step 2: Partition the array into group1 and group2
	for (int i = 0; i < n; i++) {
		if (arr[i] < pivot) {
			group1[count1++] = arr[i];
		}
		else {
			group2[count2++] = arr[i];
		}
	}

	// Step 3: Handle edge case: If group1 is empty, move one instance of pivot to group1
	if (count1 == 0) {
		group1[count1++] = pivot;
		count2--;
	}

	// Step 4: Compare the size of group1 with k
	if (count1 == k) {
		// Exactly k smallest elements are in group1
		int sum = 0;
		for (int i = 0; i < count1; i++) {
			sum += group1[i];
		}
		free(group1);
		free(group2);
		return sum;
	}
	else if (count1 > k) {
		// The k smallest elements are all in group1, recurse into group1
		free(group2);
		int result = partitionHelper(group1, count1, k);
		free(group1);
		return result;
	}
	else {
		// Take all elements of group1 and find the remaining (k - count1) smallest elements in group2
		int sum = 0;
		for (int i = 0; i < count1; i++) {
			sum += group1[i];
		}
		free(group1); // Free group1 memory
		int remainingSum = partitionHelper(group2, count2, k - count1);
		free(group2); // Free group2 memory
		return sum + remainingSum; // Return combined sum
	}
}

int findKSmallestSum(int* arr, int n, int k) {
	return partitionHelper(arr, n, k);
}

// Function to merge two sorted sub-arrays in descending order
void mergeDescending(int* arr, int start, int mid, int end) {
	// Step 1: Calculate the size of the temporary array
	int size = end - start + 1; // Total elements in the range [start, end]
	int* temp = (int*)malloc(size * sizeof(int)); // Allocate temporary array
	if (temp == NULL) {
		printf("Memory allocation failed.\n");
		return;
	}

	// Step 2: Initialize pointers for the left, right sub-arrays, and temp array
	int i = start;      // Pointer for the left sub-array [start, mid]
	int j = mid + 1;    // Pointer for the right sub-array [mid + 1, end]
	int k = 0;          // Pointer for the temporary array

	// Step 3: Merge the two sub-arrays into temp in descending order
	while (i <= mid && j <= end) {
		if (arr[i] > arr[j]) {  // Compare elements
			temp[k++] = arr[i++]; // Take the larger element
		}
		else {
			temp[k++] = arr[j++]; // Take the larger element
		}
	}

	// Step 4: Copy any remaining elements from the left sub-array
	while (i <= mid) {
		temp[k++] = arr[i++]; // Add remaining elements from the left
	}

	// Step 5: Copy any remaining elements from the right sub-array
	while (j <= end) {
		temp[k++] = arr[j++]; // Add remaining elements from the right
	}

	// Step 6: Copy the sorted elements from temp back into the original array
	for (int l = 0; l < size; l++) {
		arr[start + l] = temp[l]; // Copy temp array to the original array
	}

	// Free the temporary array
	free(temp); // Prevent memory leak
}

// Recursive function to sort an array in descending order
void sortDescendingRecursive(int* arr, int start, int end) {
	if (start >= end) return; // Base case: Sub-array with 1 or 0 elements is already sorted

	int mid = (start + end) / 2; // Calculate the middle index

	// Recursively sort the left half
	sortDescendingRecursive(arr, start, mid);

	// Recursively sort the right half
	sortDescendingRecursive(arr, mid + 1, end);

	// Merge the two halves in descending order
	mergeDescending(arr, start, mid, end);
}

// Wrapper function to sort the entire array in descending order
void sortDecending(int* arr, int n) {
	int start = 0, end = n - 1; // Set the range for the entire array
	sortDescendingRecursive(arr, start, end); // Start the recursive sorting process
}

int main()
{
	// 1
	//int arr[] = { 1,5,9,2,3 };
	//sort(arr, 5);
	//printArr(arr, 5);
	//int arr1[] = { 8,6,5,2,1,3,4,7,8,9,6,5,2,3,5,4,7,0};
	//sort(arr1, 18);
	//printArr(arr1, 18);

	// 2
	//int arr[] = { 1,6,3,8,2 };
	//sortEvenOdd(arr, 5);
	//printArr(arr, 5);

	// 3
	//int arr[] = { -1,2,5,3,7,9,4,6 };
	//int n = 8, k = 3;
	//sortK(arr, n, k);
	//printArr(arr, n);

	//// Test Case 1: Basic Case
	//int arr1[] = { 3, 4, 5, 1, 2, 6 };
	//int n1 = 6, k1 = 3;
	//sortK(arr1, n1, k1);
	//printf("Test 1: ");
	//printArr(arr1, n1); // Expected: {1, 2, 3, 4, 5, 6}

	//// Test Case 2: Single Element Sub-Arrays
	//int arr2[] = { 10, 20, 30, 40 };
	//int n2 = 4, k2 = 1;
	//sortK(arr2, n2, k2);
	//printf("Test 2: ");
	//printArr(arr2, n2); // Expected: {10, 20, 30, 40}

	//// Test Case 3: Sub-Arrays Already Sorted
	//int arr3[] = { 1, 2, 3, 4, 5, 6, 7, 8 };
	//int n3 = 8, k3 = 3;
	//sortK(arr3, n3, k3);
	//printf("Test 3: ");
	//printArr(arr3, n3); // Expected: {1, 2, 3, 4, 5, 6, 7, 8}

	//// Test Case 4: Array with Last Sub-Array Smaller than k
	//int arr4[] = { 9, 12, 14, 1, 3, 8, 7 };
	//int n4 = 7, k4 = 3;
	//sortK(arr4, n4, k4);
	//printf("Test 4: ");
	//printArr(arr4, n4); // Expected: {1, 3, 7, 8, 9, 12, 14}

	//// Test Case 5: Array of Size 1
	//int arr5[] = { 5 };
	//int n5 = 1, k5 = 3;
	//sortK(arr5, n5, k5);
	//printf("Test 5: ");
	//printArr(arr5, n5); // Expected: {5}

	//// Test Case 6: Reverse Sorted Array
	//int arr6[] = { 9, 8, 7, 6, 5, 4, 3, 2, 1 };
	//int n6 = 9, k6 = 3;
	//sortK(arr6, n6, k6);
	//printf("Test 6: ");
	//printArr(arr6, n6); // Expected: {1, 2, 3, 4, 5, 6, 7, 8, 9}

	//// Test Case 7: Array of Repeated Elements
	//int arr7[] = { 5, 5, 5, 5, 5, 5 };
	//int n7 = 6, k7 = 2;
	//sortK(arr7, n7, k7);
	//printf("Test 7: ");
	//printArr(arr7, n7); // Expected: {5, 5, 5, 5, 5, 5}

	//// Test Case 8: Array with Negative Numbers
	//int arr8[] = { -9, -7, -5, -1, -3, -4, -2 };
	//int n8 = 7, k8 = 3;
	//sortK(arr8, n8, k8);
	//printf("Test 8: ");
	//printArr(arr8, n8); // Expected: {-9, -7, -5, -4, -3, -2, -1}

	//// Test Case 9: Array Size Smaller than k
	//int arr9[] = { 5, 1, 3, 2 };
	//int n9 = 4, k9 = 5;
	//sortK(arr9, n9, k9);
	//printf("Test 9: ");
	//printArr(arr9, n9); // Expected: {1, 2, 3, 5}

	//// Test Case 10: Array with k = 1
	//int arr10[] = { 7, 3, 9, 1, 5, 4 };
	//int n10 = 6, k10 = 1;
	//sortK(arr10, n10, k10);
	//printf("Test 10: ");
	//printArr(arr10, n10); // Expected: {1, 3, 4, 5, 7, 9}

	// 4
	//int arr1[] = { 1, 6, 3, 9, 6, 7 };
	//int n1 = 6, k1 = 3;
	//printf("Sum of %d smallest elements: %d\n", k1, findKSmallestSum(arr1, n1, k1));
	//// Expected Output: 10 (1 + 3 + 6)

	//int arr2[] = { 5, 4, 3, 2, 1 };
	//int n2 = 5, k2 = 2;
	//printf("Sum of %d smallest elements: %d\n", k2, findKSmallestSum(arr2, n2, k2));
	//// Expected Output: 3 (1 + 2)

	// 5
	//int arr[] = { 1,6,3,8,2 };
	//int n = 5;
	//sortDecending(arr, n);
	//printArr(arr, n);
	return 0;
}
