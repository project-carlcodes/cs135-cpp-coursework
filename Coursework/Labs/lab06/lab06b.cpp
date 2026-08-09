/*
 @file lab06b.cpp
 @author Carl Erick Tipdas
 @date October 31, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program demonstrates multiple return values, function overloading,
 defauklt arguments and conditional calculations.
 @note Time taken to develop, write, test and debug solution: 48 mins, 39 secs.
*/

#include <iostream>
#include <string>
using namespace std;

// Part 1: Multiple Return Values
void square_and_cube(int num, int& square, int& cube);

// Part 2: Function Overloads
void print_string(const string& str, int times);
void print_string(const string& str);

// Part 3: Default Arguments
int sum(int num1, int num2 = 0, int num3 = 0);

// Part 4: Challenge
void factorial_and_square(int num, int& factorial, int& square, bool square_only = true);

int main() {
    // Part 1: Multiple Return Values
    int num = 5;        // Input number to calculate square and cube
    int square;         // Holds the square of num
    int cube;           // Holds the cube of num
    square_and_cube(num, square, cube);
    cout << "Part 1 - Multiple Return Values:" << endl;
    cout << "Square: " << square << ", Cube: " << cube << endl << endl;

    // Part 2: Function Overloads
    string message = "Hello";
    cout << "Part 2 - Function Overloads:" << endl;
    print_string(message, 3); 
    print_string(message);    
    cout << endl;

    // Part 3: Default Arguments
    cout << "Part 3 - Default Arguments:" << endl;
    cout << "Sum (1, 2, 3): " << sum(1, 2, 3) << endl; 
    cout << "Sum (4, 5): " << sum(4, 5) << endl;       
    cout << "Sum (7): " << sum(7) << endl << endl;     

    // Part 4: Challenge
    int factorial;     // Holds the factorial of num
    cout << "Part 4 - Challenge (Factorial and Square):" << endl;
    factorial_and_square(num, factorial, square, false);
    cout << "Factorial: " << factorial << ", Square: " << square << endl;

    factorial_and_square(num, factorial, square); 
    cout << "Square only: " << square << endl;

    return 0;
}

// Part 1: Multiple Return Values
void square_and_cube(int num, int& square, int& cube) {
    square = num * num;
    cube = num * num * num;
}

// Part 2: Function Overloads
void print_string(const string& str, int times) {
    for (int i = 0; i < times; ++i) {
        cout << str << endl;
    }
}

void print_string(const string& str) {
    cout << str << endl;
}

// Part 3: Default Arguments
int sum(int num1, int num2, int num3) {
    return num1 + num2 + num3;
}

// Part 4: Challenge
void factorial_and_square(int num, int& factorial, int& square, bool square_only) {
    square = num * num;
    if (square_only) {
        factorial = 0;
    } else {
        factorial = 1;
        for (int i = 1; i <= num; ++i) {
            factorial *= i;
        }
    }
}