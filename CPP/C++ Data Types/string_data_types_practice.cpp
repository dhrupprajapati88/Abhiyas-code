/*

Write a complete C++ program that:
1. Declares a string variable named studentName with value "Dhrup".
2. Declares a string variable named courseName with value "Computer Science".
3. Declares a string variable named collegeName with value "PDPU".
4. Declares a string variable named cityName with value "Gandhinagar".
5. Declares a string variable named welcomeMessage with value "Welcome to C++ Programming".
6. Displays all five variables with meaningful labels.
7. Includes the required headers and appropriate comments.

*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Declare variable and its value
    string studentName = "Dhrup";
    string courseName = "Computer Science";
    string collegeName = "PDPU";
    string cityName = "Gandhinagar";
    string welcomeMessage ="Welcome to C++ Programming";


    //Dispaly results
    cout<<"Student Name: " << studentName << endl;
    cout<<"Course Name: " << courseName << endl;
    cout<<"College Name: " << collegeName << endl;
    cout<<"City Name: " << cityName << endl;
    cout<<"Welcome Message: " << welcomeMessage << endl;

    

    return 0;
}