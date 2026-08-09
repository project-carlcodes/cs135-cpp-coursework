/*
 @file pa05.cpp
 @author Carl Erick Tipdas
 @date October 16, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program tracks and validates expenses from galactic missions,
 calculates key statistics such as the sum, average, highest, and
 lowest expenses, and displays the results in a formatted report.
 @note Time taken to develop, write, test and debug solution: 5 hrs, 12 mins
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare variables
    double expense; // Holds each expense input by the user
    double sum; // Stores the sum of all valid expenses
    double max1, max2; // Stores the two highest expenses
    double min1, min2; // Stores the two lowest expenses
    int count; // Counts the total number of valid expenses

    // Initialize variables
    sum = 0;
    count = 0;

    // Input the first expense
    cout << "Enter expenses for your galactic missions (-1 to end):" << endl;

    while (true) {
        cin >> expense;

        // Check for sentinel value
        if (expense == -1) {
            if (count == 0) {
                cout << "No expenses were entered." << endl;
                return 0;  // Exit if no valid expenses were entered
            }

            break;  // Exit loop if sentinel value is encountered
        }

        // Validation: Check for negative values
        if (expense < 0) {
            cout << "Invalid input. Expenses cannot be negative. "
                 << "Please enter a positive value or -1 to finish." << endl;
            continue;  // Skip to next iteration if the value is invalid
        }

        // Initialize max and min with the first valid input
        if (count == 0) {
            max1 = min1 = expense;
            max2 = min2 = expense;
        }

        // Add expense to sum and count
        sum += expense;
        count++;

        // Determine top two highest expenses
        if (expense > max1) {
            max2 = max1;
            max1 = expense;
        } else if (expense > max2) {
            max2 = expense;
        }

        // Determine bottom two lowest expenses
        if (expense < min1) {
            min2 = min1;
            min1 = expense;
        } else if (expense < min2) {
            min2 = expense;
        }
    }

    // Output statistics in a formatted table
    cout << fixed << setprecision(2);  // Format output with two decimal places
    cout << "\nGalactic Bounty Hunter Expense Report\n";

    cout << "\n| Statistic                     | Value        |\n";
    cout << "| ------------------------------|--------------|\n";
    cout << "| Total count of expenses       |" << left << setw(
             13) << count << " |\n";
    cout << "| Sum of expenses               |$" << left << setw(
             12) << sum << " |\n";
    cout << "| Average expense per mission   |$" << left << setw(12) <<
         (sum / count) << " |\n";
    cout << "| Top Two Highest Expenses      |$" << left << setw(
             12) << max1 << " |\n";
    cout << "|                               |$" << left << setw(
             12) << max2 << " |\n";
    cout << "| Bottom Two Lowest Expenses    |$" << left << setw(
             12) << min1 << " |\n";
    cout << "|                               |$" << left << setw(
             12) << min2 << " |\n";

    return 0;
}

/*

for i in {0..2}; do judge -p pa05 -i pa05-input${i}.txt -o pa05-output${i}.txt [-v]; done

Enter expenses for your galactic missions (-1 to end):

Galactic Bounty Hunter Expense Report

| Statistic                     | Value        |
| ------------------------------|--------------|
| Total count of expenses       |6             |
| Sum of expenses               |$13950.00     |
| Average expense per mission   |$2325.00      |
| Top Two Highest Expenses      |$5000.00      |
|                               |$3200.00      |
| Bottom Two Lowest Expenses    |$450.00       |
|                               |$1200.00      |
$
*/