/*
 @file lab03.cpp
 @author Carl Erick Tipdas
 @date September 26, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program takes data from another file then calculates average age.
 @note Time taken to develop, write, test and debug solution: 3 hours, 24 mins
*/

// Headers
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    
    // Variable Declarations
    const int CURRENT_YEAR = 2023; // Constant variable for current year.

    ifstream inputFile; // Redefined ifstream to inputFile;

    string fileName; // String variable for input file name.
    string name1; // String variable for name 1.
    string name2; // String variable for name 2.
    string name3; // String variable for name 3.
    string name4; // String variable for name 4.

    int age1; // Integer variable for age 1.
    int age2; // Integer variable for age 2.
    int age3; // Integer variable for age 3.
    int age4; // Integer variable for age 4.
    
    double averageAge; // Float-point variable for average age.

    // Input Phase
    cout << "Enter the name of the input file: ";
    cin >> fileName;

    inputFile.open(fileName);

    // Read data from file
    getline(inputFile, name1, ':');
    inputFile >> age1;
    inputFile.ignore();

    getline(inputFile, name2, ':');
    inputFile >> age2;
    inputFile.ignore();

    getline(inputFile, name3, ':');
    inputFile >> age3;
    inputFile.ignore();

    getline(inputFile, name4, ':');
    inputFile >> age4;
    inputFile.ignore();

    inputFile.close(); // Close the file after reading.

    // Processing User's Age from Year of Birth
    age1 = CURRENT_YEAR - age1;
    age2 = CURRENT_YEAR - age2;
    age3 = CURRENT_YEAR - age3;
    age4 = CURRENT_YEAR - age4;

    // Calculate average age with proper type casting
    averageAge = (static_cast<double>(age1 + age2 + age3 + age4)) / 4;

    // Output Phase
    cout << fixed << showpoint << setprecision(2) << endl;
    cout << left << setw(15) << name1 << right << setw(5) << age1 << endl;
    cout << left << setw(15) << name2 << right << setw(5) << age2 << endl;
    cout << left << setw(15) << name3 << right << setw(5) << age3 << endl;
    cout << left << setw(15) << name4 << right << setw(5) << age4 << endl;
    cout << left << setw(15) << "Average Age: " << right 
         << setw(6) << averageAge << endl;

    return 0;
}