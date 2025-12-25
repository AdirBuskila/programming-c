#include <stdio.h>
#include <limits.h>

void decimal_to_binary(int num) {
	if (num == 0) return;

	decimal_to_binary(num / 2);

	if (num % 2 == 0) {
		printf("0");
	}
	else {
		printf("1");
	}
}

int number_of_bin_ones(int num) {
	if (num == 0) return 0;

	if (num % 2 != 0) return 1 + number_of_bin_ones(num / 2);

	return number_of_bin_ones(num / 2);
}

// 521376
int diff(int num) {

	if (num == 0) return 0;

	int n = num % 10;
	int result = diff(num/10);

	if (n % 2 == 0) {
		return result + n;
	}
	else {
		return result - n;
	}

}




int bigger_rev(int n) {
	// base case
	if (n == 0) return INT_MIN;
	printf("Enter a number:");

	// get input from user
	int num = 0;
	scanf_s("%d", &num);
	// recursive call
	int lastNum = bigger_rev(n - 1);

	// if its bigger, print it 
	if (num > lastNum) printf("%d,",num);

	return (num > lastNum) ? num : lastNum;
}


int main()
{
	// 1
	//decimal_to_binary(13); // 1101

	// 2
	//int res = number_of_bin_ones(6);
	//printf("%d",res); // 2

	// 3
	//int res = diff(521376);
	//printf("%d", res); // -8

	// 4
	//bigger_rev(8);

	return 0;
}
