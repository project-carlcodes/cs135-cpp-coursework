/*
 @file pa07.cpp
 @author Carl Erick Tipdas
 @date November 13, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program calculates expressions with duodecimal (base-12) numbers,
 handling validation, conversion, and output of results or errors.
 @note Time taken to develop, write, test and debug solution: 5 hours, 43 mins.
*/

#include <iostream>
#include <string>
#include <sstream>x
#include <cmath>

using namespace std;

bool to_int(const string& duodecimal, int& value);
string to_duodecimal(int value);

int main() {
    int n;  // Variable for user inputs of test cases
    cin >> n;
    cin.ignore();  // Ignore the newline after the number of test cases

    for (int i = 1; i <= n; ++i) {
        string leftOperand, operatorStr, rightOperand;  // Variables for operands and operators.
        cin >> leftOperand >> operatorStr >> rightOperand;  // Reads left operand, operator and right operand.

        int leftValue;  // Variable for left integer value
        int rightValue;  // Variable for right integer value
        char operation = operatorStr[0];

        // Validate and convert operands
        if (!to_int(leftOperand, leftValue) || !to_int(rightOperand, rightValue)) {
            cout << "Case " << i << ": invalid expression\n";
            continue;
        }

        // Perform the operation and check for invalid cases
        int result;  // Variable to store the converted integer values of the operands
        bool validOperation = true;  // Boolean flag to the next test case if the current one is invalid

        if (operation == '+') {
            result = leftValue + rightValue;
        } else if (operation == '-') {
            result = leftValue - rightValue;
        } else if (operation == '*') {
            result = leftValue * rightValue;
        } else if (operation == '/') {
            if (rightValue == 0) {
                validOperation = false;
            } else {
                result = leftValue / rightValue;
            }
        } else if (operation == '%') {
            if (rightValue == 0) {
                validOperation = false;
            } else {
                result = leftValue % rightValue;
            }
        } else {
            validOperation = false;  // Invalid operator
        }

        // Display the result or error message
        if (!validOperation) {
            cout << "Case " << i << ": invalid expression\n";
        } else {
            string resultStr = to_duodecimal(result);
            cout << "Case " << i << ": " << resultStr << "\n";
        }
    }

    return 0;
}

// Converts a duodecimal (base-12) string to a decimal integer
bool to_int(const string& duodecimal, int& value) {
    value = 0;  // Initializes the output integer value to zero
    int sign = 1;  // Variable to store the sign (1 for positive, -1 is negative)
    int startIndex = 0;  // Start index for parsing, adjusted if the number is negative.

    if (duodecimal[0] == '-') {
        sign = -1;
        startIndex = 1;
    }

    for (int i = startIndex; i < duodecimal.size(); ++i) {
        char c = toupper(duodecimal[i]);
        int digitValue;

        if (c >= '0' && c <= '9') {
            digitValue = c - '0';
        } else if (c == 'A') {
            digitValue = 10;
        } else if (c == 'B') {
            digitValue = 11;
        } else {
            return false;
        }

        value = value * 12 + digitValue;
    }

    value *= sign;
    return true;
}

// Converts a decimal integer to a duodecimal (base-12) string
string to_duodecimal(int value) {
    if (value == 0) {
        return "0";
    }

    string result;
    int sign = value < 0 ? -1 : 1;
    value = abs(value);

    while (value > 0) {
        int remainder = value % 12;
        char digit;

        if (remainder < 10) {
            digit = '0' + remainder;
        } else if (remainder == 10) {
            digit = 'A';
        } else {
            digit = 'B';
        }

        result.insert(result.begin(), digit);
        value /= 12;
    }

    if (sign == -1) {
        result.insert(result.begin(), '-');
    }

    return result;
}