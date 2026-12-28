/*

Write a complete C++ program that declares six variables using auto.

Variable	                                 Initial value	                           Expected type
--------------------------------------------------------------------------------------------------------
employeeID	                                 2501	                                   int
employeeSalary	                             45678.90	                               double
employeeHeight	                             5.85f	                                   float
employeeGrade	                             'A'	                                   char
isEmployed	                                 true	                                   bool
employeeName	                             "string(""Alex"")"	                       string

Your program must:
1. Use auto for all six variable declarations.
2. Include the necessary headers.
3. Display all six variables with meaningful labels.
4. Add appropriate comments.
5. Follow the correct C++ program structure.

*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Declare variables using auto
    auto employeeID = 2501;
    auto employeeSalary = 45678.90;
    auto employeeHeight = 5.85f;
    auto employeeGrade = 'A';
    auto isEmployed = true;
    auto employeeName = string("Alex");

    // Display employee information
    cout << "Employee ID: " << employeeID << endl;
    cout << "Employee Salary: " << employeeSalary << endl;
    cout << "Employee Height: " << employeeHeight << endl;
    cout << "Employee Grade: " << employeeGrade << endl;
    cout << "Is Employed: " << isEmployed << endl;
    cout << "Employee Name: " << employeeName << endl;

    return 0;
}