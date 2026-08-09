/*
 @file pa02b.cpp
 @author Carl Erick Tipdas
 @date September 24, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program takes user inputs such as initial savings, interest rate 
  and years to calculate simple and compound interest.
 @note Time taken to develop, write, test and debug solution: 11 mins, 4 secs
*/

#include <iostream>
#include <cmath>

using namespace std;

int main()
{

    // Variable Declarations for User Inputs
    double initialSavings;  // Variable for initial savings | user input
    double interestRate;    // Variable for interest rate | user input
    int years;  // Variable for years | user input
    
    // Variable Declarations for Processes
    double simpleInterest; // Variable for simple interest | processes
    double compoundInterest; // Variable for compount interest | processes


    // Program Header
    cout << "Welcome to the Simple Savings Interest Calculator!\n";

    // User Inputs for Initial Savings, Interest Rates and Years.
    cout << "\nEnter the initial savings amount: ";
    cin >> initialSavings;

    cout << "Enter the annual interest rate as a percentage: ";
    cin >> interestRate;

    cout << "Enter the number of years: ";
    cin >> years;

    // Processess for Simple and Compound Interest
    simpleInterest = initialSavings * (interestRate/100) * years;
    compoundInterest = initialSavings * pow((1 + interestRate/100), years) 
    - initialSavings;

    // Output Results for Simple and Compount Interest
    cout << "\nResults\n";
    cout << "Simple Interest: $" << simpleInterest << endl;
    cout << "Compound Interest: $" << compoundInterest << endl;
}