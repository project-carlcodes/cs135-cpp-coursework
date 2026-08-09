/*
 @file lab02b.cpp
 @author Carl Erick Tipdas
 @date September 19, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program takes various user data and calculates the final checkout.
 @note Time taken to develop, write, test and debug solution: 154 mins, 23 secs
*/

#include <iostream>
using namespace std;

int main() {
    // Constant Variables
    const double DECIMAL = 3.14; // Constant variable for fixed fees on checkout
    const string BREAKS = "---------------"; // Constant variable for readability

    // User Anthropometric Data Variable Declarations
    float height; // Variable for user's height in cm
    float weight; // Variable for user's weight in lbs

    // User Employment Data Variable Declarations
    float payRate; // Variable for user's pay rate in $
    float hoursWorked; // Variable for user's hours worked

    // Variable for item price upon checkout
    float price;

    // Outputs and Inputs for User's Anthropometric Data
    cout << "\n*** Anthropometric Data ***\n";  // Anthropometric Data Header
    cout << "Height (cm): "; // Prompt for height in cm
    cin >> height; // User input for height in cm
    cout << "Weight (lbs): "; // Prompt for weight in lbs
    cin >> weight; // User input for weight in lbs

    cout << BREAKS << endl; // Page Breaker for Enhanced Terminal Readability

    // Outputs and Inputs for User's Employment Data
    cout << "*** Employment Data ***\n"; // Employment Data Header
    cout << "Pay Rate ($): "; // Prompt for pay rate in $
    cin >> payRate; // User input for pay rate in $
    cout << "Hours Worked: "; // Prompt for hours worked
    cin >> hoursWorked; // User input for hours worked

    cout << BREAKS << endl; // Page Breaker for Enhanced Terminal Readability

    // Outputs and Inputs for Checkout Section
    cout << "*** Checkout Section ***\n"; // Checkout Section Header
    cout << "Price of Item ($): "; // Prompt for item's price
    cin >> price; // User input for item's price

    cout << BREAKS << endl; // Page Breaker for Enhanced Terminal Readability

    // Processes for Discount, Billing Amount, and Bonus.
    float discount = (2 * height + weight) * 0.10; // Expression for discount
    float billingAmount = price * (1 - discount / 100) + DECIMAL; // Total Price
    double bonus = hoursWorked * payRate / 50; // Expression for bonus

    // Output Results for Discount, Billing Amount, and Bonus.
    cout << "*** Billings and Compensations ***\n";
    cout << "Discount: $" << discount;
    cout << "\nBilling Amount: $" << billingAmount;
    cout << "\nBonus = $" << bonus << endl;

    return 0;
}