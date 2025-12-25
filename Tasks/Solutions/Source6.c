#include <stdio.h>

int hasEven(int num)
{
	// base case
	if (num % 10 == 0)
		return 0;
	if ((num % 10) % 2 == 0)
		return 1;

	return hasEven(num / 10);
}

int fibo(int n)
{

	// base case
	if (n == 0)
		return 0;
	if (n == 1)
		return 1;

	return (fibo(n - 1) + fibo(n - 2));
}

int fibo1(int n)
{

	if (n == 0)
		return 0;
	if (n == 1)
		return 1;
	int num1 = 1, num2 = 1;
	int i = 2;
	int fib = 0;

	while (i != n)
	{
		fib = num1 + num2;
		num1 = num2;
		num2 = fib;
		i++;
	}
	return fib;
}

int digits(int num)
{
	if (num == 0)
		return 0;
	return digits(num / 10) + 1;
}

int sum(int num)
{
	if (num == 0)
		return 0;
	return sum(num / 10) + num % 10;
}

int ascending(int num)
{
	if (num < 9)
		return 1;

	return (num % 10 < (num / 10) % 10) ? ascending(num / 10) : 0;
}

int smallerThan(int num)
{

	int input;
	printf("Please enter an integer:\n");
	scanf_s("%d", &input);

	// base case:
	if (input == -1)
		return 0;

	if (input < num)
	{
		return 1 + smallerThan(num);
	}
	else
	{
		return smallerThan(num);
	}
}

void printFromNumDown(int num)
{
	if (num == 0)
	{
		printf(".");
		return;
	}
	printf("%d ", num);
	return printFromNumDown(num - 1);
}

void printFromOneToNum(int num)
{
	if (num == 1)
	{
		printf("%d ", num);
		return;
	}
	printFromOneToNum(num - 1);

	printf("%d ", num);
}

void printFromNumTo1ToNum(int num)
{
	if (num == 1)
	{
		printf("%d ", num);
		return;
	}
	printf("%d ", num);
	printFromNumTo1ToNum(num - 1);
	printf("%d ", num);
}
int superAscending(int a[], int n)
{
}
int main()
{
	// printf("%d", hasEven(13547));
	// printf("%d", fibo1(19)); // 4181
	// printf("%d", digits(123456789)); // 9
	// printf("%d", sum(123)); // 6
	// printf("%d", ascending(123456)); // 0
	// printf("%d", ascending(321)); // 1
	// printf("%d", smallerThan(5));
	// printFromNumDown(5);
	// printFromOneToNum(5);
	// printFromNumTo1ToNum(5);
	int a[] = {1, 2, 5, 9, 20, 40};
	int n = 6;
	return 0;
}
