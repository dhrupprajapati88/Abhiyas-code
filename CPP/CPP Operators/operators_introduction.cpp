/*

Write a complete C++ program that:
1. Declares an integer variable a with value 150.
2. Declares an integer variable b with value 75.
3. Calculates sum1 by adding a and b.
4. Calculates sum2 by adding 200 to sum1.
5. Calculates sum3 by adding sum2 to itself.
6. Displays all five variables with meaningful labels.
7. Includes appropriate comments.

*/

#include <iostream>
using namespace std;

int main() {
    //Variable Declarations.
    int a = 150;
    int b = 75;

    //Variables for Calculations.
    int sum1 = a + b;
    int sum2 = sum1 + 200;
    int sum3 = sum2 + sum2;

    //Display Results.
    cout<<"a : " << a << endl;
    cout<<"b : " << b << endl;
    cout<<"sum1 : " << sum1 << endl;
    cout<<"sum2 : " << sum2 << endl;
    cout<<"sum3 : " << sum3 << endl;

    return 0;
}