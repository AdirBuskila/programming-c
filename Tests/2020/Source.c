#include <stdio.h>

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


int getGematria(char* str, int *gematria) {
	char curChar = *str;
	// base case
	if (curChar == '\0') return 0;

	// move forward
	str++;

	// solve the same problem for next char + current value
	return gematria[curChar - 'a'] + getGematria(str, gematria);

}

int findDuplicate(int* a, int n) {
	int left = 0, right = n - 1, mid;
	int leftNumbers, rightNumbers;
	int expectedLeft, expectedRight;

	while (left <= right) {
		mid = (left + right) / 2;

		// Check bounds before accessing neighboring elements
		if (mid > 0 && a[mid] == a[mid - 1]) return a[mid];
		if (mid < n - 1 && a[mid] == a[mid + 1]) return a[mid];

		leftNumbers = a[mid] - a[left] + 1;
		rightNumbers = a[right] - a[mid] + 1;

		expectedLeft = mid - left + 1;
		expectedRight = right - mid + 1;

		// Narrow down the search range
		if (leftNumbers > expectedLeft) {
			right = mid - 1;  // Duplicate is in the left half
		}
		else {
			left = mid + 1;   // Duplicate is in the right half
		}
	}
	return -1;  // If no duplicate is found (should not happen for valid input)
}

void initializeCountArray(int* count)
{
	int i;
	for (i = 0; i < 10; i++) count[i] = 0;
}
int TestCount(int* count)
{
	int i;
	for (i = 1; i < 10; i++)
		if (count[i] != 1)
			;
	return 0;
}

int main()
{
	// 1
	// 
	// a={-3, 6, 7,-2, 12}, n=5
	// -----1-------
	// fun_rec(a,5)
	// 12 / 5 + fun_rec(a,4) * 4 / 5
	// -----2-------
	// fun_rec(a,4)
	// -2 / 4 + fun_rec(a,3) * 3 / 4
	// -----3-------
	// fun_rec(a,3)
	// 7 / 3 + fun_rec(a,2) * 2 / 3
	// -----4-------
	// fun_rec(a,2)
	// 6 / 2 + fun_rec(a,1) * 1 / 2
	// -----5-------
	// fun_rec(a,1)
	// return -3
	// ---- going up ------
	// 6 / 2 + -3 * 1 / 2 --> 1.5
	// --------
	// 7 / 3 + 1.5 * 2 / 3 --> 3.333
	// --------
	// -2 / 4 + 3.33 * 3 / 4 --> 2
	// --------
	// 12 / 5 + 2 * 4 / 5 --> 4
	// final result = 4
	// --------------------------------------------------------
	// a={-3, 6, 7,-2, 12}, n=4
	// -----1-------
	// fun_rec(a,4)
	// -2 / 4 + fun_rec(a,3) * 3 / 4
	// -----2-------
	// fun_rec(a,3)
	// 7 / 3 + fun_rec(a,2) * 2 / 3
	// -----3-------
	// fun_rec(a,2)
	// 6 / 2 + fun_rec(a,1) * 1 / 2
	// -----4-------
	// fun_rec(a,1)
	// return -3
	// ---- going up ------
	// 6 / 2 + -3 * 1 / 2 --> 1.5
	// --------
	// 7 / 3 + 1.5 * 2 / 3 --> 3.333
	// --------
	// -2 / 4 + 3.33 * 3 / 4 --> 2
	// --------
	// final result = 2
	// 
	// 2
	//int gematria[26] = { 1,2,3,4,5,6,7,8,9,10,20,30,40,50,60,
	//	70,80,90,100,200,300,400,500,600,700,800 };
	//int res = getGematria("exam", gematria);
	//printf("%d", res); // 646

	// 3
	//int a[] = { -1,0,5,6,8,8,10 };
	//int b[] = { -2,5,5,7,8,10,11,12};

	// 4
	//int a[] = { -3,-2,-1,0,1,2,3,3,4,5,6,7,8,9 };
	//int res = findDuplicate(a, 14);
	//printf("%d", res);

	// 5

	return 0;
}
