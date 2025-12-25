#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void printArr(int* arr, int size) {
	printf("[");
	for (int i = 0; i < size; i++) {
		printf("%d", arr[i]);
		if (i < size - 1) { // Add a comma between elements, but not after the last one
			printf(", ");
		}
	}
	printf("]\n");
}

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}


int partition(int* arr, int low, int high) {
	int pivot = arr[high];
	int i = low - 1;

	for (int j = low; j < high; j++) {
		if (arr[j] <= pivot) {
			i++;
			swap(&arr[i], &arr[j]);
		}
	}
	swap(&arr[i + 1], &arr[high]);
	return i + 1;
}


void quick_sort(int* arr, int low, int high) {
	if (low < high) {
		int pivot = partition(arr, low, high);
		quick_sort(arr, low, pivot - 1);
		quick_sort(arr, pivot + 1, high);
	}
}
int binary_search_left(int* arr, int size, int target) {
	int left = 0, right = size - 1, result = -1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] == target) {
			result = mid;
			right = mid - 1; // Search in the left half
		}
		else if (arr[mid] < target) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}
	}
	return result;
}

int binary_search_right(int* arr, int size, int target) {
	int left = 0, right = size - 1, result = -1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] == target) {
			result = mid;
			left = mid + 1; // Search in the right half
		}
		else if (arr[mid] < target) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}
	}
	return result;
}



////////////////////////////////////////////

int* valueNotInArray(int* arr, int h, int* newSize) {
	// Step 1: Auxiliary array to track occurrences of numbers from 0 to h
	int* countArr = (int*)calloc(h + 1, sizeof(int));  // Array initialized to 0
	int i, j, size = 0;

	// Step 2: Validate memory allocation
	if (countArr == NULL) {
		*newSize = 0;  // If allocation fails, return size as 0
		return NULL;
	}

	// Step 3: Mark numbers that appear in 'arr'
	for (i = 0; arr[i] != '\0' && i < h; i++) {  // Process input array safely
		if (arr[i] >= 0 && arr[i] <= h) {  // Ensure values are in valid range
			countArr[arr[i]] = 1;
		}
	}

	// Step 4: Count numbers that are missing in the range [0, h]
	for (i = 0; i <= h; i++) {
		if (countArr[i] == 0) {
			size++;  // Increment size for each missing value
		}
	}

	// Step 5: Allocate memory for the result array
	int* newArr = (int*)malloc(size * sizeof(int));
	if (newArr == NULL) {  // Validate allocation
		*newSize = 0;
		free(countArr);  // Free previously allocated memory
		return NULL;
	}

	// Step 6: Fill the result array with missing numbers
	j = 0;  // Index for newArr
	for (i = 0; i <= h; i++) {
		if (countArr[i] == 0) {
			newArr[j++] = i;  // Add missing number to result array
		}
	}

	// Step 7: Clean up and return
	*newSize = size;  // Set the size of the result array
	free(countArr);   // Free auxiliary array
	return newArr;    // Return the result array
}

int find_two_digits(char* number) {
	int length = strlen(number);
	int i = 0, j = 1;
	int max = 0;
	int maxIndex = -1;
	int countArr[100] = { 0 };
	char result[3];
	while (j <= length - 1) {
		result[0] = number[i++];
		result[1] = number[j++];
		result[2] = '\0';
		int res = atoi(result);
		countArr[res]++;

	}
	for (i = 0; i < 100; i++)
	{
		if (countArr[i] > max) {
			maxIndex = i;
			max = countArr[i];
		}
		if (countArr[i] == max) {
			maxIndex = (i < maxIndex) ? i : maxIndex;
		}
	}
	return maxIndex;

}

int is_zero(int* pos, int n, int* neg, int m) {
	if (n < 0 || m < 0) return 0;
	
	int positive = pos[n - 1];
	int negative = neg[m - 1];

	if (negative + positive == 0) return 1;

	return is_zero(pos, n - 1, neg, m) || is_zero(pos, n, neg, m - 1);
}

int number_returns(int* arr, int size) {
	int firstIndex, lastIndex; // Variables to store the first and last occurrence indices

	// Step 1: Sort the array
	quick_sort(arr, 0, size - 1); // Sort the array in O(n log n) time

	int maxCount = 0; // Variable to track the maximum frequency
	int i = 0;        // Iterator for traversing the array

	// Step 2: Traverse the sorted array to find frequencies
	while (i < size) {
		int currentNumber = arr[i]; // Current number being analyzed

		// Step 2.1: Find first and last occurrence of currentNumber
		firstIndex = binary_search_left(arr, size, currentNumber);
		lastIndex = binary_search_right(arr, size, currentNumber);

		// Step 2.2: Calculate the frequency of the currentNumber
		int count = lastIndex - firstIndex + 1;

		// Step 2.3: Update maxCount if the current count is greater
		if (count > maxCount) {
			maxCount = count;
		}

		// Step 2.4: Move to the next unique number
		i = lastIndex + 1; // Skip over duplicates
	}

	// Step 3: Return the maximum frequency found
	return maxCount;
}
int main()
{
	//1

	//int arr[] = {0,1,1,0,3,5};
	//int n = 6;
	//int newSize = 0;
	//int *newArr = valueNotInArray(arr,n,&newSize);
	//printArr(newArr, newSize);

	// 2

	//int res = find_two_digits("12345678910111213");
	//printf("%d\n", res);
	//int res1 = find_two_digits("12121212121");
	//printf("%d\n", res1);
	//int res2 = find_two_digits("222211");
	//printf("%d\n", res2);
	//int res3 = find_two_digits("0001");
	//printf("%d\n", res3);
	//int res4 = find_two_digits("1234");
	//printf("%d\n", res4);
	//int res5 = find_two_digits("426144");
	//printf("%d\n", res5);

	// 3
	//int neg[] = { -20,-15,-11,-3,-2 };
	//int pos[] = { 1,4,8,11 };
	//int n = 4, m = 5;
	//printf("%d\n", is_zero(pos, n, neg, m));

	//int neg1[] = { -20,-15,-12,-3,-2 };
	//printf("%d\n", is_zero(pos, n, neg1, m));

	// 4 
	//int arr[] = {1,2,-3005,2,3,1,-1000,3,7,-11,2,15,2,3,90,7,2,2,1000};
	//int res = number_returns(arr, 19);
	//printf("%d",res);
	return 0;
}
