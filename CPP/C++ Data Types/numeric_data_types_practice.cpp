/*
Write a complete C++ program that:
1. Declares an int variable named employeeID with value 2501.
2. Declares a float variable named employeeHeight with value 5.85.
3. Declares a double variable named employeeSalary with value 45678.987654.
4. Declares a float variable named largeValue and assigns it 45e3.
5. Declares a double variable named smallValue and assigns it 25e-2.
6. Displays all five variables with meaningful labels.
*/

#include <iostream>
using namespace std;

int main() {
    int employeeID = 2501;
    float employeeHeight = 5.85f;
    double employeeSalary = 45678.987654;
    float largeValue = 45e3f;
    double smallValue =25e-2;

    cout<<"employeeID : " << employeeID << endl;
    cout<<"employeeHeight : " << employeeHeight << endl;
    cout<<"employeeSalary : " << employeeSalary << endl;
    cout<<"largeValue : " << largeValue << endl;
    cout<<"smallValue : " << smallValue << endl;

    return 0;
}