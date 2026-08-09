/*
 @file pa03.cpp
 @author Carl Erick Tipdas
 @date October 2, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program reads film rental data from a file,
 calculates total costs, and displays them in a formatted table.
 @note Time taken to develop, write, test and debug solution: 3 hours, 12 mins
*/

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    // Variable to store the name of the input file
    string inputFileName;

    // Input file stream to read the input file
    ifstream inputFile;

    // Prompt user to enter the filename
    cout << "\nEnter the input filename: ";
    cin >> inputFileName;

    // Display the input filename
    cout << "File: " << inputFileName << endl;

    // Open the input file
    inputFile.open(inputFileName);

    // Output headers for the table
    cout << left << setw(25) << "\nFILM TITLE"
         << setw(21) << "DAYS RENTED"
         << setw(20) << "DAILY RATE"
         << "TOTAL COST" << endl;
    cout << "--------------------------------------------------------------------------------"
         << endl;

    // Variables for the first film
    string filmTitle1;  // Stores the title of the first film
    int daysRented1;    // Stores the number of days the first film is rented
    double dailyRate1;  // Stores the daily rental rate for the first film
    double totalCost1;  // Stores the total cost for the first film

    // Processing the first film
    getline(inputFile, filmTitle1, ',');
    inputFile >> daysRented1;
    inputFile.ignore();
    inputFile >> dailyRate1;
    inputFile.ignore();

    // Calculate total cost for the first film
    totalCost1 = daysRented1 * dailyRate1;

    // Display the result
    cout << left << setw(33) << filmTitle1
         << setw(15) << daysRented1
         << "$" << setw(18) << fixed << setprecision(2) << dailyRate1
         << "$" << fixed << setprecision(2) << totalCost1 << endl;

    // Variables for the second film
    string filmTitle2;  // Stores the title of the second film
    int daysRented2;    // Stores the number of days the second film is rented
    double dailyRate2;  // Stores the daily rental rate for the second film
    double totalCost2;  // Stores the total cost for the second film

    // Processing the second film
    getline(inputFile, filmTitle2, ',');
    inputFile >> daysRented2;
    inputFile.ignore();
    inputFile >> dailyRate2;
    inputFile.ignore();

    // Calculate total cost for the second film
    totalCost2 = daysRented2 * dailyRate2;

    // Display the result
    cout << left << setw(33) << filmTitle2
         << setw(15) << daysRented2
         << "$" << setw(18) << fixed << setprecision(2) << dailyRate2
         << "$" << fixed << setprecision(2) << totalCost2 << endl;

    // Variables for the third film
    string filmTitle3;  // Stores the title of the third film
    int daysRented3;    // Stores the number of days the third film is rented
    double dailyRate3;  // Stores the daily rental rate for the third film
    double totalCost3;  // Stores the total cost for the third film

    // Processing the third film
    getline(inputFile, filmTitle3, ',');
    inputFile >> daysRented3;
    inputFile.ignore();
    inputFile >> dailyRate3;
    inputFile.ignore();

    // Calculate total cost for the third film
    totalCost3 = daysRented3 * dailyRate3;

    // Display the result
    cout << left << setw(33) << filmTitle3
         << setw(15) << daysRented3
         << "$" << setw(18) << fixed << setprecision(2) << dailyRate3
         << "$" << fixed << setprecision(2) << totalCost3 << endl;

    // Close the file after processing
    inputFile.close();

    return 0;
}
