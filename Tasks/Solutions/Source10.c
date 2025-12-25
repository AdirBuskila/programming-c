#include <stdio.h>

int findIndex(int* arr, int n) {
	for (int i = 0; i < n; i++)
		if (arr[i] == i)
			return i;
	return -1;
}

int findIndexLog(int* arr, int n) {
	int mid, low = 0, high = n - 1; // Initialize low and high for binary search

	// Step 1: Check boundary cases
	if (arr[low] == low) return low;   // If the first element matches its index
	if (arr[high] == high) return high; // If the last element matches its index

	// Step 2: Perform binary search
	while (low <= high) { // Continue while the search range is valid
		mid = (low + high) / 2; // Calculate the middle index

		if (arr[mid] == mid) {  // If the middle element matches its index
			return mid;         // Return the matching index
		}

		if (arr[mid] > mid) {   // If the middle value is greater than its index
			high = mid - 1;     // Search the left half
		}

		if (arr[mid] < mid) {   // If the middle value is less than its index
			low = mid + 1;      // Search the right half
		}
	}

	// Step 3: If no match is found, return -1
	return -1;
}

// Iterative binary search for reverse-sorted array
int findKey(int* arr, int n, int key) {
	int low = n - 1, high = 0, mid; // Initialize low and high for reverse-sorted array

	// Step 1: Check boundary cases
	if (arr[low] == key) return low;   // Check if the key matches the last element
	if (arr[high] == key) return high; // Check if the key matches the first element

	// Step 2: Perform binary search
	while (high <= low) { // Continue while the search range is valid
		mid = (low + high) / 2; // Calculate the middle index

		if (arr[mid] == key) return mid; // If the middle element matches the key, return its index

		if (arr[mid] > key) {   // If the middle value is greater than the key
			high = mid + 1;     // Search the right side
		}
		else if (arr[mid] < key) { // If the middle value is less than the key
			low = mid - 1;      // Search the left side
		}
	}

	return -1; // If the key is not found, return -1
}

// Recursive binary search for reverse-sorted array
int findKeyRe(int* arr, int n, int key, int low, int high) {
	// Base Case: If the search range becomes invalid
	if (low < high) return -1;

	int mid = (low + high) / 2; // Calculate the middle index

	if (arr[mid] == key) return mid; // If the middle element matches the key, return its index

	if (arr[mid] > key) { // If the middle value is greater than the key
		// Recursively search the right half (adjust high)
		return findKeyRe(arr, n, key, low, mid + 1);
	}
	else if (arr[mid] < key) { // If the middle value is less than the key
		// Recursively search the left half (adjust low)
		return findKeyRe(arr, n, key, mid - 1, high);
	}

	return -1; // This point should never be reached if all cases are handled
}

// Wrapper function to initialize the recursion
int findKeyR(int* arr, int n, int key) {
	// Call the recursive helper function with initial range for reverse-sorted array
	return findKeyRe(arr, n, key, n - 1, 0);
}

int findKeyAsc(int* arr, int n, int key) {
	int low = 0, high = n - 1, mid; // Initialize low and high for a sorted array
	int result = -1; // To store the minimum index of the key

	// Perform binary search
	while (low <= high) {
		mid = (low + high) / 2; // Calculate the middle index

		if (arr[mid] == key) {
			result = mid; // Save the current index as a potential result
			high = mid - 1; // Continue searching in the left half for a smaller index
		}
		else if (arr[mid] > key) {
			high = mid - 1; // Search the left side
		}
		else {
			low = mid + 1; // Search the right side
		}
	}

	return result; // Return the minimum index of the key, or -1 if not found
}

int sumArr(int* arr, int n, int x) {
	// Define two pointers: low starting at the beginning of the array,
	// and high starting at the end of the array.
	int low = 0, high = n - 1;

	// Loop until the two pointers meet.
	while (low < high) {
		// Calculate the sum of the elements at the low and high pointers.
		int sum = arr[low] + arr[high];

		// If the sum equals the target value x:
		if (sum == x) {
			// Print the indices of the two elements that sum to x.
			printf("%d %d\n", low, high);
			// Return 1 to indicate a successful match.
			return 1;
		}

		// If the sum is greater than x, decrement the high pointer
		// to reduce the sum (move to a smaller element).
		if (sum > x)
			high--;

		// If the sum is less than x, increment the low pointer
		// to increase the sum (move to a larger element).
		if (sum < x)
			low++;
	}

	// If no such pair is found, return 0.
	return 0;
}

int sumMonotonic(int x, int* arr, int n) {
	int low = 0, high = n - 2;
	int mid, sum = 0;

	while (low <= high) {
		mid = (low + high) / 2;
		sum = arr[mid] + arr[mid + 1];

		if (sum == x) return mid;

		if (sum > x) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}
	}
	return -1;

}

int main()
{
	// 1
	//int arr[] = {-1,1,6,9,11};
	//int arr1[] = {-1,0,6,9,11};

	//printf("%d\n", findIndex(arr,5));
	//printf("%d\n", findIndex(arr1,5));
	//printf("--------\n");
	//printf("%d\n", findIndexLog(arr,5));
	//printf("%d\n", findIndexLog(arr1,5));

	// 2
	//int arr[] = { 9,7,7,5,3,3,3,1 };
	//int n = 8;
	//printf("%d\n",findKey(arr,n,3));
	//printf("%d\n",findKey(arr,n,4));
	//printf("%d\n", findKeyR(arr, n, 3));
	//printf("%d\n", findKeyR(arr, n, 4));

	// 3
	//int arr[] = { 1,1,3,3,3,6,8,9,9 };
	//int n = 9;
	//printf("%d\n",findKeyAsc(arr,n,3));
	//printf("%d\n",findKeyAsc(arr,n,4));

	// 4
	//int arr[] = { 1,3,5,5,6,9,10,13 };
	//int n = 8;
	//int x = 13;
	//printf("%d", sumArr(arr, n, x));

	// 5
	//int arr[] = {-3,8,1,9,15,10,18};
	//int n = 7;
	//printf("%d\n", sumMonotonic(28, arr, n)); // --> 5
	//printf("%d\n", sumMonotonic(10, arr, n)); // --> 2
	//printf("%d\n", sumMonotonic(5, arr, n)); // --> 0

	return 0;
}
