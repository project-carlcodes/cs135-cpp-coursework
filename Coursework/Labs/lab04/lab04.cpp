/*
 @file lab04.cpp
 @author Carl Erick Tipdas
 @date October 3, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program checks whether a given year is a leap year by using
 conditional logic based on the divisibility rules for leap years.
 @note Time taken to develop, write, test and debug solution: 21 mins, 43 secs.
*/

#include <iostream>
using namespace std;

int main() {
    int year; // User input variable for year

    // Input year from user
    cout << "Enter a year: ";
    cin >> year;

    // Check if the year is a leap year
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        cout << year << " is a leap year." << endl;
    } else {
        cout << year << " is not a leap year." << endl;
    }

    return 0;
}