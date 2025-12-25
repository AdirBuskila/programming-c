#include <stdio.h>
#include <stdlib.h>

#define R 3
#define C 3
#define N 3

void inputFromUserToMat(int mat[R][C]) {
	printf("---Matrix Input---\nMatrix size: %dx%d\nRows: %d, Columns: %d\nTotal number: %d\n", R, C, R, C, R * C);
	for (int i = 0; i < R; i++)
	{
		for (int j = 0; j < C; j++)
		{
			printf("Now insteting into mat[%d][%d], Enter value:", i + 1, j + 1);
			scanf_s("%d", &mat[i][j]);
		}
	}
}

void printMat(int mat[R][C]) {
	for (int i = 0; i < R; i++)
	{
		printf("[");
		for (int j = 0; j < C; j++)
		{
			if (j + 1 == C)
				printf("%d", mat[i][j]);
			else
				printf("%d,", mat[i][j]);
		}
		printf("]\n");
	}
}

void matCalculate(int Mat[R][C], int* sum, int* mul, double* avg) {
	for (int i = 0; i < R; i++)
	{
		for (int j = 0; j < C; j++)
		{
			*sum += Mat[i][j];
			*mul *= Mat[i][j];
		}
	}
	*avg = (double)*sum / (R * C);
}

void calcDiagonals(int Mat[N][N], int* sumMain, int* sumSecondary) {
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (i == j)
				*sumMain += Mat[i][j];
			if (i + j == N - 1)
				*sumSecondary += Mat[i][j];
		}
	}
}

int rowInMat(int Mat[R][C], int arr[R]) {
	int i = 0; // Row index
	int low, high; // Pointers for binary search
	int found; // Flag to check if the element is found in the current row

	while (i < R) { // Loop through each row of the matrix
		int curNumber = arr[i]; // The target number to search for in row i
		low = 0; // Initialize the low pointer for binary search
		high = C - 1; // Initialize the high pointer for binary search
		found = 0; // Reset found flag for each row

		// Perform binary search on the current row
		while (low <= high) {
			int mid = (low + high) / 2; // Find the middle element

			if (Mat[i][mid] == curNumber) { // Check if mid element matches curNumber
				found = 1; // Mark the number as found
				break; // Exit the binary search loop
			}

			if (Mat[i][mid] < curNumber) {
				low = mid + 1; // Search in the right half
			}
			else {
				high = mid - 1; // Search in the left half
			}
		}

		// If the number was not found in the current row, return 0
		if (!found) return 0;

		// Move to the next row
		i++;

		// Reset binary search pointers for the next row
		low = 0;
		high = C - 1;
	}

	// If all rows satisfy the condition, return 1
	return 1;
}

// Function to shift each row of a matrix one position to the right
void turnMatToRight(int Mat[R][C]) {
	for (int i = 0; i < R; i++) { // Loop through each row
		int last = Mat[i][C - 1]; // Save the last element of the current row

		// Shift elements of the row to the right, starting from the end
		for (int j = C - 1; j > 0; j--) { // Start at the last column and move backward
			Mat[i][j] = Mat[i][j - 1]; // Move each element to the next position
		}

		// Place the saved last element at the first position of the row
		Mat[i][0] = last;
	}
}


int main()
{
	// 1
	//int mat[R][C]; 
	//inputFromUserToMat(mat);
	//printMat(mat);

	// 2
	//int Mat[R][C]; 
	//inputFromUserToMat(Mat);
	//int sum = 0, mul = 1;
	//double avg = 0;
	//matCalculate(Mat, &sum, &mul, &avg);
	//printf("Sum: %d, Mul: %d, Avg: %.2lf", sum, mul, avg);

	// 3
	//int Mat[N][N] = {
	//	{9,2,1},
	//	{3,6,3},
	//	{7,2,1}
	//};
	//int sumMain = 0, sumSecondary = 0;
	//calcDiagonals(Mat, &sumMain, &sumSecondary);
	//printf("sumMain : %d, sumSecondary : %d",sumMain, sumSecondary);

	// 4
	//int M[3][3] = {
	//{2, 4, 9},
	//{3, 7, 11},
	//{1, 2, 3}
	//};
	//int arr[3] = { 4, 7, 1 };

	//printf("%d\n", rowInMat(M, arr));

	//int M1[3][3] = {
	//{2, 4, 9},
	//{3, 7, 11},
	//{1, 2, 3}
	//};
	//int arr1[3] = { 4, 7, 5 };

	//printf("%d\n", rowInMat(M1, arr1));

	// 5
	//int M[3][3] = {
	//{2, 4, 9},
	//{3, 7, 11},
	//{1, 2, 3}
	//};
	//turnMatToRight(M);
	//printMat(M);
	return 0;
}
