#include <stdio.h>
#include <math.h>

// Function to find the starting index of the longest sequence of consecutive identical digits
int longestSequence(int n)
{
	int curDigit, lastDigit; // Current digit and the last digit read
	int maxLength = 0;		 // Maximum length of identical consecutive digits
	int maxStartIndex = 0;	 // Starting index of the longest sequence
	int curLength = 1;		 // Current length of identical consecutive digits

	printf("Please enter %d digits (0 or 1):\n", n);

	// Read the first digit to initialize `lastDigit`
	scanf_s("%d", &lastDigit);

	for (int i = 1; i < n; i++)
	{ // Start loop from the second digit
		scanf_s("%d", &curDigit);

		if (curDigit == lastDigit)
		{
			// If the current digit matches the last, increment the current sequence length
			curLength++;
			if (curLength > maxLength)
			{
				// Update the maximum sequence length and its starting index
				maxLength = curLength;
				maxStartIndex = i - maxLength + 1; // Calculate the starting index
			}
		}
		else
		{
			// If the sequence breaks, reset the current sequence length
			curLength = 1;
		}

		lastDigit = curDigit; // Update `lastDigit` for the next comparison
	}

	return maxStartIndex + 1; // Return the 1-based index of the longest sequence
}

void pairXandY(int n)
{
	// Initialize variables
	int x = 0, y = 0;			// Current values of x and y being evaluated
	int xMin = -1, yMin = -1;	// Store the x and y of the pair with the smallest difference
	int currentNumber = 0;		// Current number calculated as 3x + 5y
	int minDiff = _CRT_INT_MAX; // Track the minimum absolute difference (initialized to a very high value)

	// Loop through all possible x values such that 3x <= n
	while (x * 3 <= n)
	{
		// Calculate the corresponding y value for the current x
		y = (n - 3 * x) / 5;
		currentNumber = 3 * x + 5 * y; // Calculate the current number using x and y

		// Check if the current pair (x, y) satisfies the equation and if y is non-negative
		if (currentNumber == n && y >= 0)
		{
			// Calculate the absolute difference between x and y
			if (abs(x - y) < minDiff)
			{
				// If this pair has a smaller difference, update minDiff and store the pair
				minDiff = abs(x - y);
				xMin = x;
				yMin = y;
			}
		}

		// Increment x to check the next possible value
		x++;
	}

	// After the loop, check if a valid pair was found
	if (xMin != -1 && yMin != -1)
	{
		// Print the pair with the smallest absolute difference
		printf("(%d,%d)\n", xMin, yMin);
	}
	else
	{
		// If no pair was found, output a message indicating that
		printf("No pair found\n");
	}
}

int perfectPower(int n)
{
	int length = 0; // Length of the number (number of digits in n)
	int result = 0; // Sum of each digit raised to the power of length
	int temp = n;	// Temporary variable to hold n for calculations

	// Step 1: Calculate the number of digits (length) in the number
	while (temp > 0)
	{
		length++;	// Increment the digit count
		temp /= 10; // Remove the last digit by dividing by 10
	}

	// Reset temp to n to reuse it in the next calculation
	temp = n;

	// Step 2: Calculate the sum of each digit raised to the power of length
	while (temp > 0)
	{
		result += pow(temp % 10, length); // Add the power of the last digit to result
		temp /= 10;						  // Remove the last digit by dividing by 10
	}

	// Step 3: Check if the calculated result is equal to the original number
	return (result == n) ? 1 : 0; // Return 1 if true, otherwise return 0
}

// Function to calculate the sum of proper divisors of a number
int sumOfProperDivisors(int n)
{
	int sum = 1;			  // Start with 1, as it's always a proper divisor
	int sqrtN = (int)sqrt(n); // Compute the square root of n once and cast it to an integer

	// Loop through all numbers from 2 to sqrt(n) to find divisors
	for (int i = 2; i <= sqrtN; i++)
	{
		if (n % i == 0)
		{			  // Check if i is a divisor of n
			sum += i; // Add i to the sum
			if (i != n / i)
			{				  // Avoid adding the same divisor twice for perfect squares
				sum += n / i; // Add the paired divisor n / i
			}
		}
	}
	return sum; // Return the total sum of proper divisors
}

// Function to find and print all amicable pairs where at least one number is less than n
void amicableNumbers(int n)
{
	printf("------\n");
	int a, b;
	int found = 0; // Flag to track if any amicable pairs are found

	// Loop through all numbers a from 1 to n-1
	for (a = 1; a < n; a++)
	{
		b = sumOfProperDivisors(a); // Calculate the sum of proper divisors of a
		// Check if a and b form an amicable pair
		if (b > a && b < n && sumOfProperDivisors(b) == a)
		{
			printf("(%d,%d)\n", a, b); // Print the amicable pair
			found = 1;				   // Mark that at least one pair has been found
		}
	}

	// If no amicable pairs are found, print a message
	if (!found)
	{
		printf("Not Found\n");
	}
}

int main()
{
	// 1
	// printf("\nindex is:%d", longestSequence(12));

	// 2
	// pairXandY(34);
	// pairXandY(12);

	// 3
	// printf("%d\n",perfectPower(153)); // 1
	// printf("%d\n",perfectPower(1634)); // 1
	// printf("%d\n",perfectPower(123)); // 0

	// 4
	// amicableNumbers(300);
	// amicableNumbers(10);
	// amicableNumbers(1000000);
	return 0;
}
