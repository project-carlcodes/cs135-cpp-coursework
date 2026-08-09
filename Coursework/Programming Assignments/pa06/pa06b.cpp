/*
 @file pa06b.cpp
 @author Carl Erick Tipdas
 @date November 6, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program processes ice cream orders, calculates the total
 cones sold, ice cream in ounces, and sales revenue, then displays a summary.
 @note Time taken to develop, write, test and debug solution: 3 hrs, 21 mins
 */

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Prototypes
void sell_ice_cream(int &small_cones_sold, int &medium_cones_sold, int &large_cones_sold,
                    int &total_ice_cream_sold, double &total_sales,
                    const string &size, int cones);
void show_cones_sold(int small_cones_sold, int medium_cones_sold, int large_cones_sold);
void show_total_ice_cream_sold(int total_ice_cream_sold);
void show_total_sales(double total_sales);



// Constants
const int SMALL_ICE_CREAM_OZ = 5;     // Ounces for a small ice cream cone
const int MEDIUM_ICE_CREAM_OZ = 7;    // Ounces for a medium ice cream cone
const int LARGE_ICE_CREAM_OZ = 10;    // Ounces for a large ice cream cone

const double SMALL_CONE_COST =
    2.50;  // Cost of a small ice cream cone in dollars
const double MEDIUM_CONE_COST =
    3.00; // Cost of a medium ice cream cone in dollars
const double LARGE_CONE_COST =
    3.75;  // Cost of a large ice cream cone in dollars

// Function to process each order
void sell_ice_cream(int& small_cones_sold, int& medium_cones_sold,
                    int& large_cones_sold,
                    int& total_ice_cream_sold, double& total_sales,
                    const string& size, int cones) {
    if (size == "small") {
        small_cones_sold += cones;
        total_ice_cream_sold += SMALL_ICE_CREAM_OZ * cones;
        total_sales += SMALL_CONE_COST * cones;
    } else if (size == "medium") {
        medium_cones_sold += cones;
        total_ice_cream_sold += MEDIUM_ICE_CREAM_OZ * cones;
        total_sales += MEDIUM_CONE_COST * cones;
    } else if (size == "large") {
        large_cones_sold += cones;
        total_ice_cream_sold += LARGE_ICE_CREAM_OZ * cones;
        total_sales += LARGE_CONE_COST * cones;
    }
}

// Function to display the number of cones sold for each size
void show_cones_sold(int small_cones_sold, int medium_cones_sold,
                     int large_cones_sold) {
    cout << "Total cones sold:\n";
    cout << "Small:" << small_cones_sold << "\n";
    cout << "Medium: " << medium_cones_sold << "\n";
    cout << "Large: " << large_cones_sold << "\n";
}

// Function to display the total amount of ice cream sold in ounces
void show_total_ice_cream_sold(int total_ice_cream_sold) {
    cout << "Total ice cream sold: " << total_ice_cream_sold << " oz\n";
}

// Function to display the total sales for the day
void show_total_sales(double total_sales) {
    cout << "Total sales: $" << fixed << setprecision(2) << total_sales << "\n";
}

int main() {
    int small_cones_sold = 0;       // Tracks the number of small cones sold
    int medium_cones_sold = 0;      // Tracks the number of medium cones sold
    int large_cones_sold = 0;       // Tracks the number of large cones sold
    int total_ice_cream_sold = 0;   // Tracks the total ounces of ice cream sold
    double total_sales = 0.0;       // Tracks the total sales amount in dollars

    string size; // Holds the size of each ice cream order ("small", "medium", or "large")
    int cones;                      // Holds the number of cones in each order

    // Read input until end of input
    while (cin >> size >> cones) {
        sell_ice_cream(small_cones_sold, medium_cones_sold, large_cones_sold,
                       total_ice_cream_sold, total_sales, size, cones);
    }

    // Display results
    show_cones_sold(small_cones_sold, medium_cones_sold, large_cones_sold);
    show_total_ice_cream_sold(total_ice_cream_sold);
    show_total_sales(total_sales);

    return 0;
}