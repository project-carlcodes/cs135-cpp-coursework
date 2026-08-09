#include <iostream>
using namespace std;

int main()
{
    int num1;
    int num2;
    double decimal;

    int sum;
    double product;
    double quotient;
    int remainder;

    cout << "Enter the first integer number: " << endl;
    cin >> num1;

    cout << "Enter the second integer number: " << endl;
    cin >> num2;

    cout << "Enter a decimal number: ";
    cin >> decimal;

    sum = num1 + num2;
    product = num1 * decimal;
    quotient = num2 / decimal;
    remainder = num1 % num2;

    cout << "The sum of the first and second integer is: " << sum << endl;
    cout << "The product of the first integer and decimal number is: " << product << endl;
    cout << "The quotient of the second integer and decimal number is: " << quotient << endl;
    cout << "The remainder of the first divided by the second integer is: " << remainder << endl;

}