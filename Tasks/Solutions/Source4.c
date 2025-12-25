#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fizzBuzz() {
	int n, i = 0;

	printf("Please enter an Integer\n");
	scanf_s("%d", &n);
	for (i = 1; i <= n; i++) {
		if (i % 15 == 0) {
			printf("FizBuzz, ");
		}
		else if (i % 5 == 0) {
			printf("Buzz, ");
		}
		else if (i % 3 == 0) {
			printf("Fizz, ");
		}
		else {
			printf("%d, ", i);
		}
	}
}

void range() {
	int i, min = 0, max = 0, n = 0;
	printf("Please enter an Integer (0-999)\n");
	scanf_s("%d", &n);
	if (n >= 0 && n < 1000) {

		for (i = 0; i < 50; i++) {
			min = i * 25;
			max = (i + 1) * 25;
			if (n >= min && n < max) {
				printf("%d is between %d-%d", n, min, max);
			}

		}
	}
	else {
		printf("Enter a valid a number");
	}
}

void change() {
	int n = 0, twenty = 0, ten = 0, five = 0, two = 0, one = 0;
	printf("Please enter an Amount\n");
	scanf_s("%d", &n);
	while (n > 0) {
		while (n % 20 != n) {
			twenty++;
			n -= 20;

		}
		while (n % 10 != n) {
			ten++;
			n -= 10;
		}
		while (n % 5 != n) {
			five++;
			n -= 5;
		}
		while (n % 2 != n) {
			two++;
			n -= 2;
		}
		while (n % 1 != n) {
			one++;
			n -= 1;
		}
	}
	printf("Twenty:%d Ten:%d Five:%d Two:%d One:%d\n", twenty, ten, five, two, one);
}

oddNotDivisableBy3() {
	int n = 0, i = 0, num = 0, sum = 0;
	printf("Please enter a number:\n");
	scanf_s("%d", &n);
	for (i = 0; i < n; i++)
	{
		printf("Enter value:\n");
		scanf_s("%d", &num);
		sum += (num % 2 != 0 && num % 3 != 0) ? num : 0;
	}
	printf("The sum is: %d", sum);

}

int calc() {
	int n = 0, i = 0, sumAddition = 0, sumMultiply = 1;
	double result = 0;
	printf("Please enter a number:\n");
	scanf_s("%d", &n);

	for (i = 1; i <= n; i++)
	{
		sumAddition += i;
		sumMultiply *= i;
	}
	result = (double)sumMultiply / sumAddition;
	printf("The result is:%lf", result);
}

void printNumbers() {
	printf("Please enter numbers: (-1 to stop)\n");
	int n = 0, amount = 0, min = 10000, max = -10000;
	while (n != -1) {
		scanf_s("%d", &n);
		min = (n < min && n != -1) ? n : min;
		max = (n > max && n != -1) ? n : max;
		if (n != -1)amount++;
	}
	if (amount == 0) {
		printf("0 numbers, no max nor min");
	}
	else {
		printf("%d numbers, max = %d, min = %d", amount, max, min);
	}
}

void decimalToBinary() {
	// Variables:
	// n - input number
	// temp - temporary variable to preserve the input number
	// msb - most significant bit position
	// lsb - least significant bit position (always 0 in binary)
	// i - loop variable
	int n = 0, i, temp, msb = 0, lsb = 0;

	// Prompt the user to enter a number
	printf("Enter number\n");
	scanf_s("%d", &n);

	// Preserve the original number
	temp = n;

	// Find the position of the most significant bit (MSB)
	while (n > 0) {
		// 12,
		n /= 2; // Divide by 2 to shift right
		msb++;  // Increment MSB count
	}

	// Iterate from the MSB to the LSB to print binary digits
	for (i = msb - 1; i >= lsb; i--) {
		// Extract the bit at position i
		if ((temp >> i) % 2 != 0) {
			// If the bit is 1 (result is odd), print 1
			printf("1, ");
		}
		else {
			// If the bit is 0 (result is even), print 0
			printf("0, ");
		}
	}
}

void sumN() {
	int n = 0, i = 0;
	double a1 = 0, q = 1;
	double aN = 0, s = 0, qN = 1, qNminusOne = 1;
	printf("Please enter: a1 (double), q (double), n (int):\n");
	scanf_s("%lf%lf%d", &a1, &q, &n);
	printf("%lf %lf %d\n", a1, q, n);
	for (i = 1; i <= n; i++)
	{
		qN *= q;
		if (i != n)
			qNminusOne *= q;
	}
	aN = a1 * qNminusOne;
	s = (double)(a1 * (qN - 1)) / (q - 1);
	printf("A%d = %.1lf,S = %.1lf", n, aN, s);

}

void sumOdd() {
	int n = 0;
	int upper = 2, lower = 3;
	double s = 1;
	printf("Please enter a number:\n");
	scanf_s("%d", &n);

	if (n % 2 == 0) {
		printf("Enter an odd number\n");
		return;
	}
	while (lower <= n) {
		s += (double)upper / lower;
		upper += 2;
		lower += 2;
	}
	printf("%lf", s);

}

void printPositions() {
	int n = 0, min = 10, max = -10, minP = -1, maxP = -1;
	int i = 0, num = 0;
	printf("Please enter a number greater than zero:\n");
	scanf_s("%d", &n);
	while (n > 0) {
		num = n % 10;
		if (num < min) {
			min = num;
			minP = i;
		}
		if (num == min) {
			if (i > minP) {
				min = num;
				minP = i;
			}
		}
		if (num > max) {
			max = num;
			maxP = i;
		}
		if (num == max) {
			if (i > maxP) {
				max = num;
				maxP = i;
			}
		}
		i++;
		n /= 10;
	}
	printf("Max = %d, at position:%d, Min = %d, at position: %d", max, maxP, min, minP);
}

void printPositionsRight() {
	int n = 0, min = 10, max = -10, minP = 100, maxP = 100;
	int i = 0, num = 0;
	printf("Please enter a number greater than zero:\n");
	scanf_s("%d", &n);
	while (n > 0) {
		num = n % 10;
		if (num < min) {
			min = num;
			minP = i;
		}
		if (num == min) {
			if (i < minP) {
				min = num;
				minP = i;
			}
		}
		if (num > max) {
			max = num;
			maxP = i;
		}
		if (num == max) {
			if (i < maxP) {
				max = num;
				maxP = i;
			}
		}
		i++;
		n /= 10;
	}
	printf("Max = %d, at position:%d, Min = %d, at position: %d", max, maxP, min, minP);
}

void calcEvenOdd() {
	int n = 0;
	int evenSum = 1, oddSum = 1;
	int num = 0;
	double result = 0;
	printf("Please enter a number greater than zero:\n");
	scanf_s("%d", &n);
	while (n > 0) {
		num = n % 10;
		if (num % 2 == 0) {
			evenSum *= num;
		}
		else {
			oddSum *= num;
		}
		n /= 10; 
	}
	result = (double)evenSum / oddSum;
	printf("%lf\n",result);
	printf("%.2lf",result);
}

void guessingGame() {
	srand(time(NULL)); // Seed the random number generator with the current time
	int answer = 0, guess = 0, count = 1;

	// Game instructions
	printf("--- Welcome to the Guessing game! ---\n");
	printf("I've picked a random number from 1-10\nLets see if you can guess it...\n");

	// Generate a random number between 1 and 10
	answer = (rand() % 10) + 1;

	// Loop until the user guesses the correct number
	while (guess != answer) {
		printf("Count: %d, Guess:\n", count); // Prompt user for their guess
		scanf_s("%d", &guess);

		if (guess == answer) {
			// Exit loop if the guess is correct
			break;
		}
		else {
			// Increment count for each incorrect guess
			count++;
		}
	}

	// Determine the feedback based on the number of guesses
	switch (count) {
	case 1: // Guessed on the first try
		printf("I believe you have cheated...\n");
		break;
	case 2:
	case 3: // Guessed within 2-3 tries
		printf("Excellent game!\n");
		break;
	case 4:
	case 5: // Guessed within 4-5 tries
		printf("You Played well!\n");
		break;
	case 6:
	case 7: // Guessed within 6-7 tries
		printf("Average game.\n");
		break;
	case 8:
	case 9:
	case 10: // Guessed within 8-10 tries
		printf("Poor game\n");
		break;
	default: // Took more than 10 tries
		printf("Seriously? There are only ten choices...\n");
		break;
	}
}


void main()
{
	//fizzBuzz();
	//range();
	//change();
	//oddNotDivisableBy3();
	//calc();
	//printNumbers();
	//decimalToBinary();
	//sumN();
	//sumOdd();
	//printPositions();
	//printPositionsRight();
	//calcEvenOdd();
	//guessingGame();
}

