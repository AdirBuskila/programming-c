#include <stdio.h>
#include <stdlib.h>
#define N 3

int palindrome(int* a, int n) {
	// base case
	if (n <= 1) return 1;

	// get the first and last elements
	int first = *a;
	int last = *(a + n - 1);

	//if they are equal, solve the same problem for a shorter array
	if (first == last) return palindrome(a + 1, n - 2);
	// else return 0
	else return 0;
}

int canBePalindrome(int* a, int n) {
	if (n == 0) return 1; // Empty array is trivially a palindrome

	// Allocate frequency count array
	int* count = (int*)calloc(n, sizeof(int));
	if (count == NULL) return -1; // Memory allocation failed

	// Count frequencies of each element
	for (int i = 0; i < n; i++) {
		count[a[i]]++;
	}

	// Count odd frequencies
	int oddCount = 0;
	for (int i = 0; i < n; i++) {
		if (count[i] % 2 != 0) {
			oddCount++;
		}
	}

	free(count); // Free memory

	// A palindrome is possible if there is at most one odd count
	return (oddCount <= 1) ? 1 : 0;
}

int minAddPalindrome(int* a, int n) {
	int* count = (int*)calloc(n, sizeof(int));
	int oddCount = 0;
	int numsToAdd = 0;

	if (count == NULL) return -1; // Memory allocation failed

	// Count frequencies of each element
	for (int i = 0; i < n; i++) {
		count[a[i]]++;
	}

	for (int i = 0; i < n; i++) {
		if (count[i] > 0 && count[i] % 2 != 0) oddCount++;
	}
	int i = 0;
	while (oddCount != 1) {
		if (count[i] > 0) {
			if (count[i] % 2 != 0) {
				count[i]++;
				oddCount--;
				numsToAdd++;
			}
		}
		i++;
	}
	free(count);
	return numsToAdd;
}

int allDifferent(int* a, int* b, int n) {
	int* startA = a, * startB = (b + n - 1);
	int* endA = a + n - 1, * endB = b;
	while (startA <= endA && startB >= endB) {
		if (*startA != *startB) return 0;
		startA++;
		startB--;
	}
	return 1;

}

int almostMagicSquare(int mat[N][N]) {
	int i, j;
	int mainDig = 0, SecondDig = 0;
	int rowSum = 0, colSum = 0;

	for (i = 0; i < N; i++)
	{
		for (j = 0; j < N; j++)
		{
			if (i == j) mainDig += mat[i][j];

			if (j + i == N - 1)  SecondDig += mat[i][j];

		}
	}
	if (mainDig != SecondDig) return 0;
	for (i = 0; i < N; i++)
	{
		for (j = 0; j < N; j++)
		{
			rowSum += mat[i][j];
			colSum += mat[j][i];
		}

		if (rowSum != mainDig || rowSum != SecondDig) return 0;
		if (colSum != mainDig || colSum != SecondDig) return 0;

		rowSum = 0;
		colSum = 0;
	}

	return 1;
}

int main()
{
	// 1
	// 
	// ------
	// fun(2,3)
	// return fun(2,2) + 2
	// -------
	// fun(2,2)
	// return fun(2,1) + 2
	// --------
	// fun(2,1)
	// return 2
	// --- going up ---
	// 2 + 2
	// -----
	// 4 + 2
	// ----
	// 6
	// the method return the multiplactaion of x and y

	// 2

	//int a[] = { 1,3,2,3,1 };
	//int a1[] = { 1,3,2,2,3,1 };
	//int a2[] = { 1,3,2,2,1 };

	//int res = palindrome(a, 5);
	//int res1 = palindrome(a1, 6);
	//int res2 = palindrome(a2, 5);

	//printf("%d\n",res); // 1
	//printf("%d\n",res1); // 1
	//printf("%d\n",res2); // 0

	// 3
	//int a[] = {1,1,5,0,1,1,0};
	//int n = 7;
	//int res = canBePalindrome(a, n);
	//printf("%d",res);

	// 3 Bonus
	//int a[] = { 1, 1, 4, 3, 1 };
	//int n = 5;
	//int res = minAddPalindrome(a, n);
	//printf("%d", res);

	// 4
	//int a[] = { 1,2,3,4,5 };
	//int b[] = { 6,5,4,3,2 };
	//int b1[] = { 5,4,3,2,1 };
	//int res = allDifferent(a, b, 5);
	//int res1 = allDifferent(a, b1, 5);

	//printf("%d\n", res); // 0
	//printf("%d\n", res1); // 1

	// 5
	//int a[] = {12,2,14,2};
	//int b[] = {15,11,2,8};
	//
	//int res =hasSolutionD(a, b, 23);
	//printf("%d\n", res); // 1

	//int res1= hasSolutionD(a, b, 5);
	//printf("%d\n", res1); // 0

	// 6
	int mat[N][N] = {
		{12,19,14},
		{17,15,13},
		{16,11,18}
	};
	int res = almostMagicSquare(mat);
	printf("%d", res);
	return 0;
}
