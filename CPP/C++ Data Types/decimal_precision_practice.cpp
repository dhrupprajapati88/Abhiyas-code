/*

Write a complete C++ program that:
1. Declares a double variable named productPrice with value 125.67891.
2. Declares a double variable named taxAmount with value 18.45678.
3. Calculates finalAmount by adding both values.
4. Displays all three variables with exactly two digits after the decimal point.
5. Uses the required header and appropriate comments.

*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // Declare product price and tax
    double productPrice = 125.67891;
    double taxAmount = 18.45678;

    // Calculate final amount
    double finalAmount = productPrice + taxAmount;

    // Set output to two decimal places
    cout<<fixed<<setprecision(2);

    cout<<"Product Price: " << productPrice << endl;
    cout<<"Tax Amount : " << taxAmount << endl;
    cout<<"Final Amount : "<< finalAmount << endl;


    return 0;
}