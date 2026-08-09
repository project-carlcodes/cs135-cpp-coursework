#include <iostream>
using namespace std;

int main() {
    // Variable to store the input number
    int number;
    
    // Prompt user for input
    cout << "Please enter an integer: ";
    cin >> number;

    // Store the original number for later use
    int originalNumber = number;
    // Variable to store the sum of the digits
    int sum = 0;

    // To handle negative numbers, we take the absolute value
    if (number < 0) {
        number = -number; // Convert to positive for processing
    }

    // Array to hold the digits
    int digits[10]; // Assuming a maximum of 10 digits (int size)
    int digitCount = 0;

    // Extracting digits
    while (number > 0) {
        int digit = number % 10; // Get the last digit
        digits[digitCount] = digit; // Store the digit in the array
        sum += digit; // Add it to the sum
        digitCount++; // Increment the count of digits
        number /= 10; // Remove the last digit from the number
    }

    // Output the digits in the correct order
    cout << "The individual digits are: ";
    for (int i = digitCount - 1; i >= 0; i--) {
        cout << digits[i]; // Print the digit
        if (i > 0) cout << " "; // Print a space if it's not the last digit
    }
    cout << endl;

    // Output the sum of the digits
    cout << "The sum of the digits of " << originalNumber << " is: " << sum << endl;

    return 0;
}
