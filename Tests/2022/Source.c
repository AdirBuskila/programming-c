#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Function to print an array of integers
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


typedef struct {
	int num, numerator, denominator;
}Fraction;

Fraction findMaxFraction(Fraction* arr, int n) {
	Fraction max = arr[0];
	int i;

	for (i = 1; i < n; i++)
	{
		Fraction curNum = arr[i];
		if (curNum.num > max.num) max = curNum;
		else if (curNum.num == max.num) {
			double maxValue = (double)(max.numerator / max.denominator);
			double curValue = (double)(curNum.numerator / curNum.denominator);

			if (curValue > maxValue) max = curNum;
		}
	}

	return max;
}

int maxSequesnce(int* a, int n) {
	if (n == 1) return 1;

	if (a[0] < a[1])
		return maxSequesnce(a + 1, n - 1) + 1;
	else
		return 1;
}


void removeDuplicates(char* str) {
	int count[26] = { 0 }; // Tracks seen letters a-z
	char* src = str;       // Pointer to read
	char* dst = str;       // Pointer to write

	while (*src) {
		if (!count[*src - 'a']) { // If the letter is not yet seen
			count[*src - 'a'] = 1; // Mark it as seen
			*dst = *src;           // Write it to the destination
			dst++;
		}
		src++;
	}
	*dst = '\0'; // Null-terminate the resulting string
}

int findAverage(int a[], int n, double k) {
	int left = 0, right = n - 1,mid;
	double minDis = 10000;
	while (left <= right) {
		mid = (left + right) / 2;
		double midD = (double)a[mid];
		double leftD = (double)a[left];
		double rightD = (double)a[right];

		double curDis = abs(midD - k);

		if (curDis < k) {
			left = mid + 1;

		}
		else if (curDis > k) {
			right = mid - 1;
		}
		else {
			return a[mid];
		}
	}
	return a[mid];
}

int main()
{

	// 1

	//Fraction fractions[] = {
	//{2, 3, 4},   // 2 3/4
	//{5, 3, 4},   // 5 3/4
	//{3, 1, 5},   // 3 1/5
	//{2, 7, 8},   // 2 7/8
	//{5, 1, 2}    // 5 1/2
	//};

	//Fraction max = findMaxFraction(fractions, 5);
	//printf("%d %d/%d",max.num,max.numerator,max.denominator);

	// 2
	//int a[] = { -5,-2,12,12,25,34,40 };
	//int n = 7;
	//int res = maxSequesnce(a, n);
	//printf("%d", res);

	// 3

	//char str[] = "blablabh";
	//removeDuplicates(str);
	//printf("%s", str); // blah

	// 4
	int a[] = {-5,-2,-1,0,2,4,4,9};
	int n = 8;
	double k = 1.375;
	int res = findAverage(a, n, k);
	printf("%d", res);

	return 0;
}
