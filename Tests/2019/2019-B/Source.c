#include <stdio.h>
#include <stdlib.h>

#define N 3

int digits(int n);
int numOfDiff(int a[], int n);
int spin(int a[], int b[], int n);
void sort(int a[], int n);
int nighbours(int a[N][N]);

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

int main()
{
	// 1
	// fn(2,3)
	// -----
	// fn(2,3)
	// return fn(2,2) + 1
	// ------
	//fn(2,2)
	// return fn(2,1) + 1
	//---------
	// fn(2,1)
	// return fn(2,0) + 1
	//---------
	// fn(2,0)
	// return 2
	//---- going up -----
	// 2 + 1 + 1  + 1 = 5
	// fn(2,3) --> 5
	//
	// fn(2,-3)
	// -----
	// fn(2,-3)
	// return fn(2,-2) - 1
	// ------
	//fn(2,-2)
	// return fn(2,-1) - 1
	//---------
	// fn(2,-1)
	// return fn(2,0) - 1
	//---------
	// fn(2,0)
	// return 2
	//---- going up -----
	// 2 - 1 - 1 - 1 = -1
	// fn(2,-3) --> -1
	//
	// Answer: c

	// 2
	//int res = digits(43418); // 1
	//printf("%d\n", res);
	//res = digits(343518); // 0
	//printf("%d", res);

	// 3
	//int a[] = { 1,1,5,0,9999,123456,0 };
	//int n = 7;
	//int res = numOfDiff(a, n);
	//printf("%d", res); // 3

	// 4
	//int a[] = {5,2,8,4,1};
	//int b[] = {4,1,5,2,8};
	//int n = 5;
	//int res = spin(a, b, n);
	//printf("%d", res); // 1

	// 5
	//int a[] = { 1,1,4,8,-2,3 };
	//int n = 6;
	//sort(a,n);
	//printArr(a,n);

	// 6
	int mat[N][N] = {
		{11,10,11},
		{17,-5,13},
		{10,11,10}
	};
	int mat1[N][N] = {
		{11,33,11},
		{33,15,13},
		{10,11,10}
	};
	int res = nighbours(mat);
	printf("%d\n",res); // 1
	res = nighbours(mat1);
	printf("%d\n",res); // 0
	return 0;
}


int digits(int n) {
	// Base case: If the number is 0, return 1 (valid sequence by default)
	if (n == 0) return 1;

	// Extract the last digit (firstDigit) and the second-to-last digit (secondDigit)
	int firstDigit = n % 10;
	int secondDigit = n / 10 % 10;

	// Check if the last digit is even
	if (firstDigit % 2 == 0) {
		// If the second-to-last digit exists and is odd
		if (secondDigit != 0 && secondDigit % 2 != 0) {
			// Continue checking with the next two digits
			return digits(n / 100);
		}
		// If the second-to-last digit does not exist or is 0
		else if (secondDigit == 0) {
			return 1; // Sequence is valid
		}
	}

	// If any condition fails, return 0 (invalid sequence)
	return 0;
}

int numOfDiff(int a[], int n) {
	int* count = (int*)calloc(n, sizeof(int));
	int i;
	int num = 0;
	for (i = 0; i < n; i++)
	{
		if (a[i] < n) count[a[i]]++;
	}
	for (i = 0; i < n; i++)
	{
		if (count[i] > 0)  num++;
	}
	return num;
}

int spin(int a[], int b[], int n) {
	// first number of a
	int firstA = a[0];
	int i = 0, j=-1;
	// finding the index of the first number in b
	for (i = 0; i < n; i++)
	{
		if (b[i] == firstA) j = i;
	}
	// if j is still -1, the first number doesnt appear, return 0
	if (j == -1) return 0;
	// check that every a[i] and b[j] are equal, if j out of bounds set to 0
	for ( i = 0; i <n; i++)
	{
		if (a[i] != b[j++]) return 0;
		if (j == n) j = 0;
	}
	// passed all the tests, the two arrays are tzikali spin, return 1;
	return 1;
}

void sort(int a[], int n) {
	int startLeft = 0;
	int startRight = n - 1;
	int posL = startLeft;
	int posR;
	int i;
	// find where the left part is starting
	while (a[startRight] >= a[startRight - 1]) startRight--;
	posR = startRight;

	// create new array to hold the numbers in a sorted way
	int* sorted = (int*)calloc(n, sizeof(int));
	if (sorted == NULL) return;

	int index = 0;
	// copy with the two of them
	while (startLeft < posR && startRight < n) {
		if (a[startLeft] < a[startRight]) {
			sorted[index++] = a[startLeft++];
		}
		else {
			sorted[index++] = a[startRight++];
		}
	}
	// copy the rest of the left side (if there's any left)
	while(startLeft < posR) 
			sorted[index++] = a[startLeft++];
	// copy the rest of the right side (if there's any left)
	while(startRight < n)
			sorted[index++] = a[startRight++];

	// copy the new sorted array to the original
	for ( i = 0; i < n; i++)
	{
		a[i] = sorted[i];
	}
	free(sorted);
}

int nighbours(int a[N][N]) {
	int i, j;
	for ( i = 0; i < N; i++)
	{
		for ( j = 0; j < N; j++)
		{
			int num = a[i][j];
		}
	}
}
