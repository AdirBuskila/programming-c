#include <stdio.h>
#include <math.h>

// Function to print the absolute value of a number
void absolute() {
    double x = 0;
    printf("Please enter a number:\n");
    scanf_s("%lf", &x);
    if (x > 0) {
        printf("%lf\n", x);
    }
    else {
        printf("%lf\n", -x);
    }
}

// Function to calculate Alice's total payment with discounts based on the amount
void printAlicePay() {
    double price = 0, amount = 0, total = 0;
    printf("Please enter: Price, Amount\n");
    scanf_s("%lf %lf", &price, &amount);

    if (amount >= 50) {
        total = 0.5 * (price * amount);  // 50% discount
    }
    else if (amount >= 25) {
        total = 0.8 * (price * amount);  // 20% discount
    }
    else if (amount > 10) {
        total = 0.95 * (price * amount); // 5% discount
    }
    else {
        total = price * amount;          // No discount
    }
    printf("Total is: %lf\n", total);
}

// Function to check if an integer is "valid" based on given conditions
void printValidNumber() {
    int num = 0;
    int valid = -1;
    printf("Please enter a positive integer\n");
    scanf_s("%d", &num);

    if (num % 2 == 0 && num % 3 == 0 && num % 5 != 0) {
        valid = 1;
    }
    if (num % 2 != 0 && num % 7 != 0 && num % 11 != 0) {
        valid = 1;
    }
    if (valid == 1) {
        printf("Valid Number\n");
    }
    else {
        printf("Invalid Number\n");
    }
}

// Function to check if three numbers are "valid" based on divisibility rules
void printVlaidTri() {
    int num1, num2, num3;
    printf("Enter three numbers:\n");
    scanf_s("%d %d %d", &num1, &num2, &num3);

    int valid = -1;
    if ((num1 % num2 == 0 || num2 % num1 == 0) &&
        (num1 % num3 == 0 || num3 % num1 == 0) &&
        (num2 % num3 == 0 || num3 % num2 == 0))
        valid = 1;

    if (valid == 1)
        printf("Valid Numbers\n");
    else
        printf("Invalid Numbers\n");
}

// Function to calculate and print a person's age based on birth date and today's date
void printAge() {
    int currYear = 2024, currMonth = 11, currDay = 13;
    int birthYear = 0, birthMonth = 0, birthDay = 0, age = 0;
    int hadBirthday = -1;

    printf("Please enter: Birth year, Birth month, Birth Day\n");
    scanf_s("%d %d %d", &birthYear, &birthMonth, &birthDay);

    age = currYear - birthYear;

    if (currMonth > birthMonth || (currMonth == birthMonth && currDay >= birthDay)) {
        hadBirthday = 1; // Already had birthday this year
        if (currMonth == birthMonth && currDay == birthDay) {
            printf("Happy Birthday!\n");
        }
    }

    if (hadBirthday == -1) age--;  // Decrease age if birthday hasn't occurred this year

    printf("Your age is: %d\n", age);
}

// Function to determine the quadrant of a point (x, y)
void printQuadrant() {
    int x = 0, y = 0, quad = 0;
    char xSign = ' ', ySign = ' ';

    printf("Please enter: x, y:\n");
    scanf_s("%d %d", &x, &y);

    xSign = (x > 0) ? '+' : '-';
    ySign = (y > 0) ? '+' : '-';

    if (x > 0 && y > 0) quad = 1;
    else if (x < 0 && y > 0) quad = 2;
    else if (x < 0 && y < 0) quad = 3;
    else quad = 4;

    printf("(%d,%d) is in Quadrant %d (%c,%c)\n", x, y, quad, xSign, ySign);
}

// Function to calculate the distance between two points
double getDistance() {
    int x1 = 0, y1 = 0, x2 = 0, y2 = 0;
    double distance = 0;

    printf("Please enter: x1, y1, x2, y2:\n");
    scanf_s("%d %d %d %d", &x1, &y1, &x2, &y2);

    distance = sqrt((pow(x1 - x2, 2)) + (pow(y1 - y2, 2)));
    return distance;
}

// Function to solve a quadratic equation and print the roots
void printTrinome() {
    int a = 0, b = 0, c = 0;
    double x1 = 0, x2 = 0, disc = 0;

    printf("Please enter: a, b, c:\n");
    scanf_s("%d %d %d", &a, &b, &c);

    disc = b * b - 4 * a * c;

    if (disc < 0) {
        printf("There are no non-complex solutions\n");
    }
    else {
        x1 = (-b + sqrt(disc)) / (2 * a);
        x2 = (-b - sqrt(disc)) / (2 * a);
        printf("The solutions are: x1 = %.2lf, x2 = %.2lf\n", x1, x2);
    }
}

// Function to check if the given hypotenuse and height form a valid right-angle triangle
void printRightAngleTri() {
    double hypo = 0, height = 0, area = 0;
    double disc = 0;

    printf("Please enter: hypotenuse, height\n");
    scanf_s("%lf %lf", &hypo, &height);

    if (hypo <= 0 || height <= 0) {
        printf("Please enter non-negative numbers\n");
    }
    else {
        area = hypo * height * 0.5;
        disc = hypo * hypo - 4 * height * height;
        if (disc >= 0) {
            printf("Valid Right-angle triangle, Area is: %lf\n", area);
        }
        else {
            printf("Not a Right-angle triangle\n");
        }
    }
}

// Function to print the astrological sign based on the date
void printAstrologicalSign() {
    int day = 0, month = 0, year = 0;

    printf("Please enter: Day, Month, Year\n");
    scanf_s("%d %d %d", &day, &month, &year);

    if ((month == 1 && day >= 20) || (month == 2 && day <= 18)) {
        printf("Aquarius\n");
    }
    else if ((month == 2 && day >= 19) || (month == 3 && day <= 20)) {
        printf("Pisces\n");
    }
    else if ((month == 3 && day >= 21) || (month == 4 && day <= 19)) {
        printf("Aries\n");
    }
    else if ((month == 4 && day >= 20) || (month == 5 && day <= 20)) {
        printf("Taurus\n");
    }
    else if ((month == 5 && day >= 21) || (month == 6 && day <= 20)) {
        printf("Gemini\n");
    }
    else if ((month == 6 && day >= 21) || (month == 7 && day <= 22)) {
        printf("Cancer\n");
    }
    else if ((month == 7 && day >= 23) || (month == 8 && day <= 22)) {
        printf("Leo\n");
    }
    else if ((month == 8 && day >= 23) || (month == 9 && day <= 22)) {
        printf("Virgo\n");
    }
    else if ((month == 9 && day >= 23) || (month == 10 && day <= 22)) {
        printf("Libra\n");
    }
    else if ((month == 10 && day >= 23) || (month == 11 && day <= 21)) {
        printf("Scorpio\n");
    }
    else if ((month == 11 && day >= 22) || (month == 12 && day <= 21)) {
        printf("Sagittarius\n");
    }
    else if ((month == 12 && day >= 22) || (month == 1 && day <= 19)) {
        printf("Capricorn\n");
    }
    else {
        printf("Invalid date\n");
    }
}

int main() {
    // Uncomment the function you want to test
    // absolute();
    // printAlicePay();
    // printValidNumber();
    // printVlaidTri();
    // printAge();
    // printQuadrant();
    // printf("Distance is: %lf\n", getDistance());
    // printTrinome();
    // printRightAngleTri();
    // printAstrologicalSign();
    return 0;
}
