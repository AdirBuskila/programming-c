#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// lcm(a,b) =  a * b / (gcd(a,b))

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

int lcm(int a, int b)
{
	int m = a * b;
	int g = gcd(a, b);
	return m / g;
}

int gcd(int a, int b)
{
	while (b != 0)
	{
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}

int number_of_bin_ones(int num)
{
	if (num == 0)
		return 0;

	if (num % 2 == 0)
	{
		return number_of_bin_ones(num / 2);
	}
	else
	{
		return number_of_bin_ones(num / 2) + 1;
	}
}

int str_chardist(char *s)
{
	int freq[26] = {0}; // Frequency array for distances (0-25)
	int i;
	int dist;
	// Traverse the string and calculate distances
	for (i = 1; s[i] != '\0'; i++)
	{
		dist = abs(s[i] - s[i - 1]); // Calculate distance between consecutive characters
		freq[dist]++;					 // Increment frequency of this distance
	}

	// Find the most frequent distance
	int maxFreq = 0, result = 0;
	for (int i = 0; i < 26; i++)
	{ // Only iterate over distances 0-25
		if (freq[i] > maxFreq)
		{
			maxFreq = freq[i];
			result = i; // Distance with the highest frequency
		}
	}

	return result; // Return the most frequent distance
}

int find_in_mixed_array(int key, int *arr, int size)
{
	int pairs = size / 2;
	int left = 0, right = pairs - 1;
	int mid, min, max;
	int a, b;
	while (left <= right)
	{
		mid = (right + left) / 2;

		a = arr[2 * mid];
		b = arr[2 * mid + 1];

		min = (a < b) ? a : b;
		max = (a > b) ? a : b;

		if (key < min)
			right = mid - 1;
		else if (key > max)
			left = mid + 1;
		else
		{
			if (key == a || key == b)
				return 1;
			else
				return 0;
		}
	}
	return 0;
}

int main()
{
	// 1
	// int res = lcm(6, 4);
	// printf("%d\n",res);

	// 2
	int res1 = str_chardist("acefhyz");
	printf("%d\n", res1);

	// 3
	// int res2 = number_of_bin_ones(6);
	// printf("%d\n",res2);
	// int res3 = number_of_bin_ones(15);
	// printf("%d\n",res3);

	// 4
	// int arr[] = { 2,1,3,7,11,15,90,23,722,1000 };
	// printf("%d\n",find_in_mixed_array(90, arr, 10));
	// printf("%d\n",find_in_mixed_array(2, arr, 10));
	// printf("%d\n",find_in_mixed_array(1000, arr, 10));

	// printf("%d\n",find_in_mixed_array(26, arr, 10));
	return 0;
}
