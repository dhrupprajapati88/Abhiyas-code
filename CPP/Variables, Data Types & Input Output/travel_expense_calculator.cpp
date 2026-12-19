/*
PROJECT 09 | Travel Expense Calculator
Difficulty: Challenging
Suggested program name: travel_expense_calculator.cpp
Create a small travel budget summary by collecting three types of expenses.
Your program must:
 Ask for the traveler's single-word name and transportation, food and accommodation expenses.
 Use a string variable for the name and double variables for the expenses.
 Calculate total trip expense by adding the three amounts.
 Display each expense and the total in a clear report.
 Include the string header.
Concepts to practise: string, double, input, addition and formatted output.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    string name;
    double transportation_expense;
    double food_expense;
    double accommodation_expense;

    cout<<"\n\n---------------------------Travel Expense Calculator---------------------------------\n";

    cout<<"Enter name : ";
    cin>>name;
    cout<<"Enter transportation expenses : ";
    cin>>transportation_expense;
    cout<<"Enter food expenses : ";
    cin>>food_expense;
    cout<<"Enter accommodation expenses : ";
    cin>>accommodation_expense;

    double total_expenses = transportation_expense + food_expense + accommodation_expense;

    cout<<"\n-----------------Travel Expense summary----------------------------------------------\n";

    cout<<"Traveler name : " << name << endl;
    cout<<"Transportation expenses : " << transportation_expense << endl;
    cout<<"Food expenses : " << food_expense << endl;
    cout<< "Accommodation expenses : " << accommodation_expense << endl << endl;

    cout<<"---------------------------------------------------------------------------------------\n";
    cout<<"Total expenses : " << total_expenses << endl;
    cout<<"\n---------------------------------------------------------------------------------------\n";


    return 0;
}