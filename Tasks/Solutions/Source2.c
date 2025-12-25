#include <stdio.h>
#include <math.h>

// Function to calculate and print the diagonal of a square given its side length
void printDiagonal() {
    double side = 0;
    double diagonal;
    printf("Please enter length of square side:\n");
    scanf_s("%lf", &side);

    if (side > 0) {
        diagonal = sqrt((side * side) + (side * side));
        printf("Diagonal length is: %.2lf\n", diagonal);
    }
    else {
        printf("Enter a valid number (greater than 0)\n");
    }
}

// Function to calculate and print the perimeter, area, and volume of a circle/sphere given its radius
void printPerimeter() {
    double PI = 3.141592;
    double radius = 0, perimeter, area, volume;
    printf("Enter radius of circle:");
    scanf_s("%lf", &radius);
    if (radius > 0) {
        perimeter = 2 * PI * radius;
        area = PI * radius * radius;
        volume = radius * radius * radius * PI * (4.0 / 3.0);
        printf("Volume = %.2lf, Perimeter = %.2lf, Area = %.2lf", volume, perimeter, area);
    }
    else {
        printf("Enter a valid number (greater than 0)\n");
    }
}

// Function to calculate the nth element in an arithmetic sequence
double calcAn(double a1, double d, int n) {
    double an = 0;
    if (d != 0.0 && n > 0) {
        an = a1 + (d * (n - 1));
    }
    else {
        printf("Enter a valid number (not 0)\n");
    }
    return an;
}

// Wrapper to prompt user and print the nth element of an arithmetic sequence
void printNthElement() {
    double a1 = 1, d = 0.0, an = 0;
    int n = 1;

    printf("Please enter a1, d, n:");
    scanf_s("%lf %lf %d", &a1, &d, &n);

    an = calcAn(a1, d, n);
    printf("A%d = %.3lf", n, an);
}

// Function to calculate and print the sum of the first n elements in an arithmetic sequence
void printSumElements() {
    double a1 = 1, d = 0.0, sum = 0.0, an = 0.0;
    int n = 1;

    printf("Please enter a1, d, n:");
    scanf_s("%lf %lf %d", &a1, &d, &n);

    an = calcAn(a1, d, n);
    sum = (n * (a1 + an)) / 2;
    printf("S = %.3lf", sum);
}

// Function to calculate the nth element in a geometric sequence
double calcAn1(double a1, double q, int n) {
    double an = 0;
    if (q != 0.0 && n > 0) {
        an = a1 * pow(q, n - 1);
    }
    else {
        printf("Enter a valid number (not 0)\n");
    }
    return an;
}

// Wrapper to prompt user and print the nth element of a geometric sequence
void printNthElement1() {
    double a1 = 1, q = 0.0, an = 0;
    int n = 1;

    printf("Please enter a1, q, n:");
    scanf_s("%lf %lf %d", &a1, &q, &n);

    an = calcAn1(a1, q, n);
    printf("A%d = %.3lf", n, an);
}

// Function to calculate and print the sum of the first n elements in a geometric sequence
void printSumElements1() {
    double a1 = 1, q = 0.0, sum = 0.0, an = 0.0;
    int n = 1;

    printf("Please enter a1, q, n:");
    scanf_s("%lf %lf %d", &a1, &q, &n);

    an = calcAn1(a1, q, n);
    sum = (a1 * (pow(q, n) - 1)) / (q - 1);
    printf("S = %.3lf", sum);
}

// Function to calculate and print the sum of squares of digits for a three-digit number
void printSumTri() {
    int num = 0;
    int n1, n2, n3, sum;
    printf("Please enter a number between 100 - 999\n");
    scanf_s("%d", &num);
    if (num >= 100 && num <= 999) {
        n1 = num % 10;
        num /= 10;
        n2 = num % 10;
        num /= 10;
        n3 = num % 10;
        sum = pow(n1, 2) + pow(n2, 2) + pow(n3, 2);
        printf("%d", sum);
    }
    else {
        printf("Please enter a VALID number\n");
    }
}

// Function to extract and print only the decimal part of a floating-point number
void printAfterDecimal() {
    double d = 0;
    int whole = 0;
    printf("Please enter a floating number\n");
    scanf_s("%lf", &d);
    whole = (int)d;
    d = d - (double)whole;
    printf("d = %.2lf", d);
}

// Function to calculate and print Bob's new salary based on previous salary and compensation
void printBobSalary() {
    double prevSalary = 0, compansation = 0, salary = 0;
    printf("Please enter: previous salary, compensation\n");
    scanf_s("%lf %lf", &prevSalary, &compansation);

    salary = ceil((0.75 * prevSalary) + (0.1 * compansation));
    printf("Bob's new salary: %.2lf", salary);
}

int main() {
    // Uncomment a function call to test each assignment
    //printDiagonal();
    //printPerimeter();
    //printNthElement();
    //printSumElements();
    //printNthElement1();
    //printSumElements1();
    //printSumTri();
    //printAfterDecimal();
    //printBobSalary();
    return 0;
}
