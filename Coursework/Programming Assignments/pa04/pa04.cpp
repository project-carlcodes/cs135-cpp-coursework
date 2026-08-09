/*
 @file pa04.cpp
 @author Carl Erick Tipdas
 @date October 9, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief program converts a given distance between kilometers, miles,
 and meters based on the user’s input scale and outputs the equivalent values
 in the other two units.
 @note Time taken to develop, write, test and debug solution: 46 mins, 43 secs.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double distance; //Input variable for distance
    char scale; // Input variable for scale

    // Inputs
    cin >> distance;
    cin >> scale;

    cout << fixed << setprecision(2); // Format output with two decimal places

    // Processes and outputs conversion of other 2 scales from user selection)
    switch (scale) {
        case 'k':  // Kilometers to Miles and Meters
            cout << distance << " km is equivalent to:\n";
            cout << distance << " km\n";
            cout << distance * 0.621371 << " mi\n";
            cout << distance * 1000 << " m\n";
            break;
        
        case 'm':  // Meters to Kilometers and Miles
            cout << distance << " m is equivalent to:\n";
            cout << distance / 1000 << " km\n";
            cout << distance / 1609.34 << " mi\n";
            cout << distance << " m\n";
            break;

        case 'i':  // Miles to Kilometers and Meters
            cout << distance << " mi is equivalent to:\n";
            cout << distance * 1.60934 << " km\n";
            cout << distance << " mi\n";
            cout << distance * 1609.34 << " m\n";
            break;

        default:  // Invalid input
            cout << "Invalid Input. "
                 << "'k' for kilometers, 'm' for meters, or 'i' for miles.\n";
    }
    return 0;
}
