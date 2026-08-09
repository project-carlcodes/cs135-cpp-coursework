/*
 @file pa06a.cpp
 @author Carl Erick Tipdas
 @date October 30, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program reads binary expressions, evaluates them to obtain 
 ASCII values, and displays each result with its corresponding ASCII character.
 @note Time taken to develop, write, test and debug solution: 4 hrs, 16 mins
 @note Judge Loop Cmd: for i in {0..2}; do judge -p pa06a -i pa06a-input${i}.txt
   -o pa06a-output${i}.txt [-v]; done
*/

#include <iostream>
#include <iomanip>
using namespace std;

// Forward declarations
bool read_expr(int& lhs, int& rhs, char& op);
int eval_expr(int lhs, int rhs, char op);
char to_char(int value);

/// @brief Read a binary expression from standard input.
///
/// This function reads an integer operand, an integer operand, and an operator
/// (+, -, *, /, or %) from standard input and stores them in the provided
/// variables.
///
/// @param [out] lhs The first integer operand (output).
/// @param [out] rhs The second integer operand (output).
/// @param [out] op The operator (+, -, *, /, or %) (output).
///
/// @return True if a valid expression was read successfully, false otherwise.
bool read_expr(int& lhs, int& rhs, char& op) {
    cin >> lhs >> op >> rhs;
    return !cin.fail();
}

/// @brief Read a binary expression from standard input.
///
/// This function reads an integer operand, an integer operand, and an operator
/// (+, -, *, /, or %) from standard input and stores them in the provided
/// variables.
///
/// @param [out] lhs The first integer operand (output).
/// @param [out] rhs The second integer operand (output).
/// @param [out] op The operator (+, -, *, /, or %) (output).
///
/// @return True if a valid expression was read successfully, false otherwise.
int eval_expr(int lhs, int rhs, char op) {
    if (op == '+') {
        return lhs + rhs;
    } else if (op == '-') {
        return lhs - rhs;
    } else if (op == '*') {
        return lhs * rhs;
    } else if (op == '/') {
        return (rhs != 0) ? lhs / rhs : 0;  // Handle division by zero
    } else if (op == '%') {
        return (rhs != 0) ? lhs % rhs : 0;  // Handle modulus by zero
    }
    return 0; // Default return in case of an invalid operator
}

/// @brief Returns the character equivalent of a valid integer.
/// @param value The value to decode to ASCII.
char to_char(int value) {
    return static_cast<char>(value);
}

int main() {
    int lhs;  // Variable for user input of left hand integer.
    int rhs;  // Variable for user input of right hand integer.
    char op;  // Variable for user input of chosen operator for 2 integers.

    while (read_expr(lhs, rhs, op)) {
        const int result = eval_expr(lhs, rhs, op);
        cout << setw(6) << result << " (" << to_char(result) << ")" << endl;
    }

    return 0;
}