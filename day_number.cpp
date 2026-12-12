#include <iostream>

// Helper function to check for leap years
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int day, month, year;
    std::cout << "Enter day, month, and year (separated by spaces): ";
    std::cin >> day >> month >> year;

    // Days in each month for a standard year
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    // Adjust February if it's a leap year
    if (isLeapYear(year)) {
        daysInMonth[1] = 29;
    }

    // Basic validation
    if (month < 1 || month > 12 || day < 1 || day > daysInMonth[month - 1]) {
        std::cout << "Invalid date entered." << std::endl;
        return 1;
    }

    int dayOfYear = 0;

    // Add days from all completed months before the given month
    for (int i = 0; i < month - 1; ++i) {
        dayOfYear += daysInMonth[i];
    }

    // Add the days of the current month
    dayOfYear += day;

    std::cout << "Day number within the year: " << dayOfYear << std::endl;

    return 0;
}
