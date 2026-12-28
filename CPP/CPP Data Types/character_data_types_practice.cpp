/*

Write a complete C++ program that:
1. Declares a char variable named studentGrade with value 'A'.
2. Declares a char variable named section with value 'C'.
3. Declares a char variable named specialSymbol with value '#'.
4. Declares three more char variables using ASCII values:
   - letterA = 65
   - letterB = 66
   - letterC = 67
5. Displays all six variables with meaningful labels.
6. Includes appropriate comments.

*/

#include <iostream>
using namespace std;

int main() {

    // Declare variable and its value
    char studentGrade = 'A';
    char section = 'C';
    char specialSymbol = '#';
    char letterA = 65;
    char letterB = 66;
    char letterC = 67;

    //Dispaly results
    cout<<"Student Grade: " << studentGrade <<endl;
    cout<<"Section : " << section <<endl;
    cout<<"Special symbol : " << specialSymbol <<endl;
    cout<<"Letter A : " << letterA <<endl;
    cout<<"Letter B : " << letterB <<endl;
    cout<<"Letter C : " << letterC <<endl;
    

    return 0;
}