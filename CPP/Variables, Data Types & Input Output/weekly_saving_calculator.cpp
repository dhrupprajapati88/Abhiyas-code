/*
PROJECT 07 | Weekly Savings Calculator
Difficulty: Moderate
Suggested program name: weekly_savings_calculator.cpp
Create a weekly savings summary by collecting one savings amount for each of seven days.
Your program must:
 Ask for the savings amount for Day 1 through Day 7.
 Store the seven amounts in seven separate variables; do not use arrays or loops.
 Add all seven values and display each daily amount and the weekly total.
 Use double variables so decimal amounts can be entered.
Concepts to practise: double, multiple variables, cin, cout and addition.
*/


#include <iostream>
using namespace std;

int main() {

    // Declare variables for seven days
    double day1, day2, day3, day4, day5, day6, day7;

    // Display program heading
    cout << "---------- Weekly Savings Calculator ----------\n\n";

    // Collect daily savings
    cout << "Enter savings for Day 1: ";
    cin >> day1;

    cout << "Enter savings for Day 2: ";
    cin >> day2;

    cout << "Enter savings for Day 3: ";
    cin >> day3;

    cout << "Enter savings for Day 4: ";
    cin >> day4;

    cout << "Enter savings for Day 5: ";
    cin >> day5;

    cout << "Enter savings for Day 6: ";
    cin >> day6;

    cout << "Enter savings for Day 7: ";
    cin >> day7;

    // Calculate total weekly savings
    double weeklyTotal = day1 + day2 + day3 + day4 + day5 + day6 + day7;

    // Display weekly savings report
    cout << "\n---------- Weekly Savings Report ----------\n\n";

    cout << "Day 1 Savings: " << day1 << endl;
    cout << "Day 2 Savings: " << day2 << endl;
    cout << "Day 3 Savings: " << day3 << endl;
    cout << "Day 4 Savings: " << day4 << endl;
    cout << "Day 5 Savings: " << day5 << endl;
    cout << "Day 6 Savings: " << day6 << endl;
    cout << "Day 7 Savings: " << day7 << endl;

    cout << "\nTotal Weekly Savings: " << weeklyTotal << endl;

    return 0;
}
