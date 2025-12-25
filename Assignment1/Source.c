#include <stdio.h>

// Function to generate a number by concatenating decreasing numbers from n to 1.
// Example: sum(3) -> 321
int sum(int n)
{
	int number = 0, times = 1;
	while (n > 0) {
		number += n * times; // Add current number multiplied by the correct place value
		n--;                 // Decrease n for the next digit
		times *= 10;         // Shift to the next place value
	}
	return number;
}

// Function to find the sum of the largest and smallest digits in a number.
int sumMaxMin(long n)
{
	int min = 10, max = -1; // Initialize min to a value larger than any digit and max to a value smaller than any digit
	while (n > 0) {
		int num = n % 10;         // Extract the last digit
		min = (num < min) ? num : min; // Update min if the digit is smaller
		max = (num > max) ? num : max; // Update max if the digit is larger
		n /= 10;                  // Remove the last digit
	}
	return min + max; // Return the sum of the largest and smallest digits
}

// Function to check if there exists a pair of numbers where their sum is less than k.
int sumLessThanK(int k) {
	int min = 10000; // Initialize min to a very high value
	int num = 0;
	while (num != -1) { // Continue until the user enters -1
		printf("Please enter number:\n");
		scanf_s("%d", &num);
		// Handle the first input
		if (min == 10000) {
			min = num;
			continue;
		}
		// Check if the sum of the current number and the smallest number is less than k
		if (num != -1 && num + min < k) {
			return 1; // Pair found
		}
		// Update min to the smaller of the current number and the smallest seen so far
		min = (num < min) ? num : min;
	}
	return -1; // No pair found
}

// Function to check if a number is a palindrome.
// A palindrome reads the same forward and backward (e.g., 121, 3443).
int palindrome(int n)
{
	int copy = n;
	int numOfDigits = 0;
	int biggest;
	// Count the number of digits in the number
	while (copy > 0) {
		copy /= 10; // Divide by 10 to shift digits
		numOfDigits++;
	}

	if (numOfDigits == 1) return 1; // Single-digit numbers are palindromes

	biggest = 1;

	// Compute the highest power of 10 based on the number of digits
	for (int i = 1; i < numOfDigits; i++) {
		biggest *= 10; // E.g., for 4 digits, biggest becomes 1000
	}

	// Compare digits from both ends
	while (n > 2) {
		int leftDigit = n / biggest; // Extract the leftmost digit
		int rightDigit = n % 10;     // Extract the rightmost digit

		if (leftDigit != rightDigit) return -1; // Not a palindrome if digits mismatch

		// Remove the leftmost and rightmost digits
		n = (n % biggest) / 10;

		// Reduce 'biggest' by a factor of 100 (since two digits are removed)
		biggest /= 100;
	}

	return 1; // The number is a palindrome
}

int main()
{
	// Uncomment the desired test case to run it:

	// 1. Test for generating a number by concatenating decreasing numbers
	// int res;
	// res = sum(6);
	// printf("Result is: %d", res);

	// 2. Test for finding the sum of the largest and smallest digits
	// int res;
	// long n = 32723856;
	// res = sumMaxMin(n);
	// printf("Result is: %d", res);

	// 3. Test for checking if the sum of any pair is less than k
	// int res;
	// int k = 3;
	// res = sumLessThanK(k);
	// printf("Result is: %d", res);

	// 4. Test for checking if a number is a palindrome
	// int res;
	// int n = 1222;
	// res = palindrome(n);
	// printf("%d is %s palindrome: %d\n",n,((res == 1) ? "a" : "not a"), res);
	// n = 3443;
	// res = palindrome(n);
	// printf("%d is %s palindrome: %d\n",n,((res == 1) ? "a" : "not a"), res);

	return 0; // Exit the program
}
