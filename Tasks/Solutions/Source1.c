#include <stdio.h>

// Function to calculate and print the birth year
void printDate() {
    int currentYear = 2024;
    int age = 26;
    printf("Birth Year is: %d\n", currentYear - age);
}

// Function to print a nicely aligned pattern resembling 'X' in one printf statement
void printX() {
    printf("*     *\n"
        " *   * \n"
        "  * *  \n"
        "   *   \n"
        "  * *  \n"
        " *   * \n"
        "*     *\n");
}

// Function to calculate and print earnings compensation for a worker
void printBobEranings() {
    long id = 306543365;
    double hourlyRate = 50.3;
    int hoursWorkedDay = 8;
    int daysWorkedInWeek = 5;
    int yearFired = 2024;
    int yearHired = 1990;

    int yearsWorked = yearFired - yearHired; // Calculate total years worked
    double monthWorth = hourlyRate * hoursWorkedDay * daysWorkedInWeek * 4; // Approximate monthly earnings
    double compensation = yearsWorked * monthWorth; // Total compensation based on years worked

    printf("Congratulations Worker ID: %ld\n", id);
    printf("Thank you for the %d years you've worked\n", yearsWorked);
    printf("You are entitled to a sum of: %.2f\n", compensation);
    printf("Thank you and Goodbye!\n");
}

// Function to calculate and print average amount paid per item by Alice
void printAliceBill() {
    double productA = 2.0;
    double productB = 2.5;
    int boughtA = 10;
    int boughtB = 2;

    double totalPaid = (productA * boughtA) + (productB * boughtB); // Total amount spent
    double totalItems = boughtA + boughtB; // Total items bought
    double average = totalPaid / totalItems; // Average amount per item

    printf("Alice paid in average %f NIS per item\n", average);
}

// Function to calculate and print the estimated arrival time based on distance and speed
void printArrivelTime() {
    double distance = 300; // Distance to travel in KM
    double speed = 120; // Speed in KMH

    double timeInHours = distance / speed; // Calculate total time in hours
    int hours = timeInHours; // Extract whole hours
    int minutes = (timeInHours - hours) * 60; // Calculate remaining minutes

    printf("Arriving in %d hours and %d minutes.\n", hours, minutes);
}

int main() {
    printDate();
    printf("--------------\n");
    printX();
    printf("--------------\n");
    printBobEranings();
    printf("--------------\n");
    printAliceBill();
    printf("--------------\n");
    printArrivelTime();
    return 0;
}
