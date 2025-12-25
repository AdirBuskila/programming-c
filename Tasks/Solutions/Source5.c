#include <stdio.h>
#include <math.h>

int calculator()
{
	char op = ' ';
	int num1, num2;

	printf("Please enter two integers:\n");

	// Attempt to read two integers
	if (scanf_s("%d %d", &num1, &num2) != 2) {
		printf("Invalid input. Please enter integers only.\n");
		return 0;
	}

	// Clear white-space
	while (getchar() != '\n');

	printf("Please enter operator (+ , - , * , / , %%):\n");

	if (scanf_s(" %c", &op, 1) != 1) {  // The space before %c ignores any leftover whitespace
		printf("Invalid input. Please enter a valid operator (+ , - , * , / , %%):\n");
		return 0;
	}


	printf("%d %c %d\n", num1, op, num2);

	switch (op) {
	case '+':
		return num1 + num2;
	case '-':
		return num1 - num2;
	case '*':
		return num1 * num2;
	case '/':
	case '%':
		if (num2 == 0) {
			printf("Can't divide by zero\n");
			return 0;
		}
		if (op == '/')
			return num1 / num2;
		else
			return num1 % num2;

	default:
		printf("Error: Invalid operator. Please enter a valid operator (+ , - , * , / , %%).\n");
		break;
	}

	return 0;


}

int reverse(int n) {
	int reversed = 0;
	while (n != 0) {
		reversed *= 10;
		reversed += n % 10;
		n /= 10;
	}
	return reversed;
}

int divisors(int num) {
	int sum = 0;
	int d = 1;

	while (d < num) {
		sum += (num % d == 0) ? d : 0;
		d++;
	}

	return sum;
}

int prime(int num) {
	int d = 3;
	// check if less than or equal 1, not 2 and not divisable by 2
	if (num <= 1 || (num != 2 && num % 2 == 0))
		return 0;

	while (d < num) {
		if (num % d == 0) return 0;
		d++;
	}
	return 1;
}

int gcd(int num1, int num2) {
	while (num2 != 0) {
		int temp = num2;
		num2 = num1 % num2;
		num1 = temp;
	}
	return num1;

}

int gcdTri(int num1, int num2, int num3) {

	int n1 = gcd(num1, num2);
	int n2 = gcd(n1, num3);

	return n2;
}

int main()
{

	//int result = calculator();
	//printf("Result: %d\n", result);

	//int result1 = reverse(5614);
	//printf("Result: %d\n", result1);

	//int result2 = reverse(320);
	//printf("Result: %d\n", result2);

	//int result3 = divisors(12);
	//printf("Result: %d\n", result3);

	//int result4 = divisors(16);
	//printf("Result: %d\n", result4);

	//int result5 = prime(919);
	//printf("Result: %d\n", result5);

	int result6 = gcdTri(15, 20, 100);
	printf("Result: %d\n", result6);


	return 0;
}
