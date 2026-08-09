/* [Page 25 Exercise 15]
 * @brief This programs finds the price of the pizza per square inch.
*/

#include <iostream>
#include <cmath> // for using the M_PI constant for pi.
using namespace std;

int main()
{
    float diameter;
    float radius;
    float area;
    float price;
    float pricePerSquareInch;

    cout << "Enter the diameter of the pizza in inches: " << endl;
    cin >> diameter;

    radius = diameter / 2;
    area = M_PI * pow(radius, 2);

    cout << "Diameter: " << diameter << "\nRadius: " << radius << "\nArea: " << area << endl;

    cout << "Enter the price of the pizza in dollars: " << endl;
    cin >> price;

    pricePerSquareInch = price / area;
    cout << "The pizza costs approximately: $" << pricePerSquareInch << " per square inch" << endl;

    return 0;
}