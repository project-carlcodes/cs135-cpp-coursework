#include <iostream>
using namespace std;

int main()
{
    float length, width, safetyPerimeter;

    cout << "Welcome to the Music Festival Grounds Layout Planner!\n\n";

    cout << "Enter dimensions for the festival grounds:\n";
    cout << "Length: ";
    cin >> length;
    cout << "Width: ";
    cin >> width;

    cout << "\nEnter the required safety perimeter width: ";
    cin >> safetyPerimeter;

    float totalArea = (length * width);
    float usableArea = (length - (2 * safetyPerimeter)) * (width - (2 * safetyPerimeter));

    cout << "\nResults:\n";
    cout << "Usable Crowd Area: " << usableArea << " square meters" << endl;
    cout << "Total Festival Area: " << totalArea << " square meters\n\n";

} 

