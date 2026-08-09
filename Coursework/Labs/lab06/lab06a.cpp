/*
 @file lab06a.cpp
 @author Carl Erick Tipdas
 @date October 24, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program takes two integers as input, performs addition,
 subtraction, and multiplication on them, calculates the average of 
 the results, and then computes the square root of the average, displaying 
 all these results to the user.
 @note Time taken to develop, write, test and debug solution: 18 mins, 36 secs.
*/

#include <iostream>
#include <cmath>  // For sqrt function

// Function prototypes
int add(int lhs, int rhs);
int subtract(int lhs, int rhs);
int multiply(int lhs, int rhs);
:/
// Function definitions
int add(int lhs, int rhs) {
    return lhs + rhs;
}

int subtract(int lhs, int rhs) {
    return lhs - rhs;
}

int multiply(int lhs, int rhs) {
    return lhs * rhs;
}

int main() {
    int num1, num2;
    
    // Input phase
    std::cout << "Enter the first number: ";
    std::cin >> num1;
    std::cout << "Enter the second number: ";
    std::cin >> num2;
    
    // Processing phase
    int sum = add(num1, num2);
    int diff = subtract(num1, num2);
    int prod = multiply(num1, num2);
    double average = (sum + diff + prod) / 3.0;  // Cast to double
    double sqrt_avg = std::sqrt(average);  // sqrt function from <cmath>
    
    // Output phase
    std::cout << "\nThe sum of the numbers is: " << sum << std::endl;
    std::cout << "The difference of the numbers is: " << diff << std::endl;
    std::cout << "The product of the numbers is: " << prod << std::endl;
    std::cout << "The average of the results is: " << average << std::endl;
    std::cout << "The square root of the average is: " << sqrt_avg << std::endl;
    
    return 0;
}