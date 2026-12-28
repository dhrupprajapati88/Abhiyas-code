/*
PROJECT 06 | Employee Salary Calculator
Difficulty: Moderate
Suggested program name: employee_salary_calculator.cpp
Create a program that calculates an employee total from two entered amounts.
Your program must:
 Ask for a single-word employee name, employee ID, basic salary and allowance.
 Use suitable variables for each value.
 Calculate total salary by adding basic salary and allowance.
 Display the employee details and total salary.
 Include the string header.
Concepts to practise: string, int, double, cin, cout and addition.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    
cout<<"------------ Employee Salary Calculator ------------"<<"\n\n";

// Collect employee details
string name;
int id;
double basic_salary;
double allowance;

cout<< "Enter name : ";
cin>>name;
cout<< "Enter ID : ";
cin>>id;
cout<< "Enter basic salary : ";
cin>>basic_salary;
cout<< "Enter allowance : ";
cin>>allowance;

double total_salary = basic_salary + allowance;


cout<<"\n\n"<<"------------ Employee Details and total salary ------------"<<"\n\n";


// Employee Details and total salary calculations
cout<< "Name : " << name << endl;
cout<< "ID : " << id << endl;
cout<< "Basic salary : "<< basic_salary << endl;
cout<< "Allowance : "<< allowance << endl;
cout<< "Total salary : "<< total_salary << endl;

    return 0;
}