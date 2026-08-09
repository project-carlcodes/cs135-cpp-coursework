/*
 @file lab05.cpp
 @author Carl Erick Tipdas
 @date October 10, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program reads integers from user input and identifies the smallest
 value entered until the user inputs 0 to finish.
 @note Time taken to develop, write, test and debug solution: 12 mins, 53 secs.
*/

#include <iostream>
using namespace std;

int main(){
    int smallest; // Smallest value found in stream
    int value; // Holds valure read from stream

    cout << "Enter integers (enter 0 to finish): " << endl;
    cin >> smallest;

    while ((cin >> value) && (value != 0)) {
        if (value < smallest){
            smallest = value;
        }
    }
    cout << "The smallest value entered is: " << smallest << endl;
return 0;
}