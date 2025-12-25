#include <stdio.h>
#include <stdlib.h>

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


int* missingArr(int* arr, int* n) {
	int rangeSize = *n + 1;
	int* count = (int*)calloc(rangeSize, sizeof(int));
	int i;
	int newLen = 0;

	for (i = 0; i < *n; i++)
	{
		count[arr[i]] = 1;
	}

	for (i = 0; i < rangeSize; i++)
	{
		// count {0,1,0,1,0,1,0}
		// newLen = 0;
		if (count[i] == 0)  newLen++;
		// newLen = 3;
	}

	int* newArr = (int*)calloc(newLen, sizeof(int));
	int index = 0;

	for (i = 0; i < rangeSize; i++)
	{
		if (count[i] == 0)
		{
			newArr[index++] = i;
		}

	}
	*n = newLen;
	free(count);

	return newArr;

}

int main()
{
	int arr[] = { 0,1,1,0,3,5 };
	int n = 6;
	int* newArr = missingArr(arr, &n);
	printArr(newArr, n);
	return 0;
}
