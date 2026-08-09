#include <iostream>
using namespace std;

void example_1();
void example_2();
void example_3();
void example_4();
void example_5();
// void example_6();

int main()
{
    example_2();
    return 0;
}


void example_1()
{
    std::cout << "**********************************" << std::endl;
    std::cout << "* Programming Assignment 1       *" << std::endl;
    std::cout << "* Computer Programming I         *" << std::endl;
    std::cout << "*          Author: ??            *" << std::endl;
    std::cout << "* Due Date: Thursday, Jan. 24    *" << std::endl;
    std::cout << "**********************************" << std::endl;
    
}

void example_2()
{
 // Variable Declaration for 5 test scores using double.
    double test1;
    double test2;
    double test3;
    double test4;
    double test5;
    int num_tests = 5;
    double total_test_scores = 0;

    cout << "Enter 5 test scores: " << endl;
    
    cin >> test1 >> test2 >> test3 >> test4 >> test5;
    total_test_scores = test1 + test2 + test3 + test4 + test5;

    cout << "Average Test Score: " << total_test_scores/num_tests << endl;

}

void example_3()
{
    double capacity_gallons_fuel;
    double vehicle_mpg;
    double max_miles = 0;

    cout << "Enter the car's capacity of the fuel tank in gallons:" << endl;
    cin >> capacity_gallons_fuel;

    cout << "Enter the number of miles per gallon the car can drive: " << endl;
    cin >> vehicle_mpg;

    max_miles = capacity_gallons_fuel * vehicle_mpg;

    cout << "The number of miles the car can drive without refeuling is: " << max_miles << endl;
}



/*
Write a program that prompts the user to input a number. 
The program should then output the number and a message saying whether the number is positive, negative, or zero.
*/

void example_4()
{
    double number;

    cout << "Enter a number: " << endl;
    cin >> number;

    if (number > 0)
    {
        cout << "The number is a positive!" << endl;
    }
    else if (number < 0)
    {
        cout << "The number is a negative!" << endl;
    }
    else
    {
        cout <<"The number is a zero!" << endl;
    }

}

void example_5()
{
    string gender;

    float A1;
    float A2;
    float A3;
    float A4;
    float A5;
    float B;

    float body_weight;
    float wrist_meas;
    float waist_meas;
    float hip_meas;
    float forearm_meas;
    float body_fat;
    float body_percentage;
    
    cout << "Enter M or F for your gender selection: " << endl;
    cin >> gender;

    if (gender == "M")
    {
        cout << "Enter your body weight: " << endl;
        cin >> body_weight;

        cout << "Enter your wrist measurement: " << endl;
        cin >> wrist_meas;

        
        A1 = (body_weight * 1.082) + 94.42;
        A2 = wrist_meas * 4.15;
        B = A1 - A2;
        body_fat = body_weight - B;
        body_percentage = body_fat * 100 / body_weight;

        cout << "\nMale BMI Report: " << endl;
        cout << "A1: " << A1 << endl;
        cout << "A2: " << A2 << endl;
        cout << "B: " << B << endl;
        cout << "Body Fat: " << body_fat << endl;
        cout << "Body Fat Percentage: " << body_percentage << endl;
    }

    else if (gender == "F")
    {
        cout << "Enter your body weight: " << endl;
        cin >> body_weight;

        cout << "Enter your wrist measurement: " << endl;
        cin >> wrist_meas;

        cout << "Enter your waist measurement: " << endl;
        cin >> waist_meas; 

        cout << "Enter your hip measurements: " << endl;
        cin >> hip_meas;

        cout << "Enter your forearm measurements: " << endl;
        cin >> forearm_meas;

        A1 = (body_weight * 0.732) + 8.987;
        A2 = wrist_meas / 3.140;
        A3 = waist_meas * 0.157;
        A4 = hip_meas * 0.249;
        A5 = forearm_meas * 0.434;
        B = A1 + A2 + A3 + A4 + A5;
        body_fat = body_weight - B;
        body_percentage = body_fat * 100 / body_weight;

        cout << "\nFemale BMI Report: " << endl;
        cout << "A1: " << A1 << endl;
        cout << "A2: " << A2 << endl;
        cout << "A3: " << A3 << endl;
        cout << "A4: " << A4 << endl;
        cout << "A5: " << A5 << endl;
        cout << "B: " << B << endl;
        cout << "Body Fat: " << body_fat << endl;
        cout << "Body Fat Percentage: " << body_percentage << endl;
        
    }
}

/*
Write a program that outputs inflation rates for two successive years and whether the inflation is increasing or decreasing. 
Ask the user to input the current price of an item and its price one year and two years ago. 
To calculate the inflation rate for a year, subtract the price of the item for that year from the price of the item one year ago 
and then divide the result by the price a year ago. 
Your program must contain at least the following functions: a function to get the input, a function to calculate the results, 
and a function to output the results. Use appropriate parameters to pass the information in and out of the function. Do not use any global variables.
*/

/*
void example_6()
{
    double current_item_price;
    double past1year_item_price;
    double past2year_item_price;

    cout << "Enter the current price of an item, its price one year ago and two years ago in the respective order: " << endl;
    cin >> current_item_price >> past1year_item_price >> past2year_item_price;
    cout << "Current Item Price:" << " " << current_item_price << endl;
    cout << "Item price from 1 year ago:" << " " << past1year_item_price << endl;
    cout << "Item price from 2 years ago:" << " " << past2year_item_price << endl;

    double inflation_rate;

    inflation_rate = current_item_price - 
}
*/