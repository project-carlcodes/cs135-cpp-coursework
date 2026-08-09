#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    double decimal;

    cout << "Enter the first integer number: " << endl;
    cin >> num1;

    cout << "Enter the second integer number: " << endl;
    cin >> num2;

    cout << "Enter a decimal number: " << endl;
    cin >> decimal;

    int sum = num1 + num2;
    double product = num1 * decimal;
    double quotient = num2 / decimal;
    int remainder = num1 % num2;

    cout << "The sum of the first and second integer is: " << sum << endl;
    cout << "The product of the first integer and decimal number is: " << product << endl;
    cout << "The quotient of the second integer and decimal number is: " << quotient << endl;
    cout << "The remainder of the first divided by the second integer is: " << remainder << endl;

}