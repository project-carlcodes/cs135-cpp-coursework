#include <iostream>
using namespace std;

int main()
{
    float quarters;
    float dimes;
    float nickels;
    float pennies;
    float totalPennies;
    float totalDollars;

    cout << "Enter the amount of quarters, dimes, nickels and pennies in respective order: " << endl;
    cin >> quarters >> dimes >> nickels >> pennies;

    totalPennies = (quarters * 25) + (dimes * 10) + (nickels * 5) + (pennies);

    cout << "Total amount of pennies converted from change is: " << totalPennies << endl;

    totalDollars = totalPennies / 100;

    cout << "Total amount of dollars converted from pennies: $" << totalDollars << endl;
    return 0;
}
