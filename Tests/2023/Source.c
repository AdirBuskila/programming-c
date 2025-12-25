#define _CRT_SECURE_NO_WARNINGS 1
#define R 5
#define C 6
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to print an array of integers
void printArr(int *arr, int size)
{
	printf("[");
	for (int i = 0; i < size; i++)
	{
		printf("%d", arr[i]);
		if (i < size - 1)
		{ // Add a comma between elements, but not after the last one
			printf(", ");
		}
	}
	printf("]\n");
}

void sortpairs(int *a, int size)
{
	int i = 1;
	int j = (size * 2) - 1;
	int temp;
	while (i < size)
	{
		temp = a[i];
		a[i] = a[j];
		a[j] = temp;
		i += 2;
		j -= 2;
	}
}

void squeeze(char *str)
{
	int count[26] = {0};
	char *ptr = str;
	int length = 1;
	while (*ptr)
	{
		count[*ptr - 'a']++;
		ptr++;
	}
	ptr = str;
	for (int i = 0; i < 26; i++)
	{
		if (count[i] == 3)
			length++;
	}
	char *newStr = (char *)calloc(length, sizeof(char));
	char *newPtr = newStr;
	while (*ptr)
	{
		char curChar = *ptr;
		if (count[curChar - 'a'] == 3)
		{
			*newPtr = curChar;
			newPtr++;
			count[curChar - 'a'] = 0;
		}
		ptr++;
	}
	*newPtr = '\0';
	strcpy(str, newStr);
	free(newStr);
}

int *distsort(int *a, int n, int num)
{
	int *newArr = (int *)malloc(n * sizeof(int));
	int *newPtr = newArr + (n - 1);
	int *startPtr = a;
	int *endPtr = a + (n - 1);
	int startDis, endDis;
	if (newArr == NULL)
	{
		return NULL;
	}
	while (newPtr >= newArr)
	{

		startDis = (int)abs(*startPtr - num);
		endDis = (int)abs(*endPtr - num);

		if (endDis > startDis)
		{
			*newPtr = *endPtr;
			endPtr--;
		}
		else if (endDis < startDis)
		{
			*newPtr = *startPtr;
			startPtr++;
		}
		else
		{
			if (*startPtr < *endPtr)
			{
				*newPtr = *startPtr;
				startPtr++;
			}
			else
			{
				*newPtr = *endPtr;
				endPtr--;
			}
		}
		newPtr--;
	}
	return newArr;
}

int waterfill(int valley[R][C], int cloudR, int cloudC, int cloudH)
{
	// Base case: Check boundaries and prevent revisiting filled cells
	if (cloudR < 0 || cloudR >= R || cloudC < 0 || cloudC >= C || valley[cloudR][cloudC] >= cloudH)
		return 0;

	int currentH = valley[cloudR][cloudC]; // Current cell height
	int waterH = cloudH - currentH;		   // Water height at this cell

	// Stop recursion if water cannot fill
	if (waterH <= 0)
		return 0;

	// Mark the current cell as filled (permanent mark)
	valley[cloudR][cloudC] = cloudH;

	// Recursively check all four directions

	int up = waterfill(valley, cloudR - 1, cloudC, cloudH);
	int down = waterfill(valley, cloudR + 1, cloudC, cloudH);
	int left = waterfill(valley, cloudR, cloudC - 1, cloudH);
	int right = waterfill(valley, cloudR, cloudC + 1, cloudH);

	// Return the total water filled
	return waterH + up + down + left + right;
}

int main()
{
	// 1

	// int a[] = {1,2,3,7,8,9};
	// sortpairs(a, 3);
	// printArr(a,6);

	// int b[] = { 1,2,3,4,6,7,8,9 };
	// sortpairs(b, 4);
	// printArr(b, 8);

	// 2

	// char str[] = "dbcabafacbcbdd";
	// squeeze(str);
	// printf("%s", str);

	// 3

	// int n = 5, num = 5;
	// int a[] = { 1,2,5,7,10 };
	// int* arr = distsort(a, n, num);
	// printArr(arr, n);

	// num = 7;
	// arr = distsort(a, n, num);
	// printArr(arr, n);

	// 4

	int mat[R][C] = {
		{
			255,
			255,
			255,
			255,
			255,
			255,
		},
		{255, 20, 62, 10, 1, 255},
		{255, 25, 27, 50, 1, 255},
		{255, 30, 63, 2, 1, 255},
		{
			255,
			255,
			255,
			255,
			255,
			255,
		}};
	int res = waterfill(mat, 1, 1, 50);
	printf("%d\n", res);

	res = waterfill(mat, 1, 4, 2);
	printf("%d", res);
	return 0;
}
