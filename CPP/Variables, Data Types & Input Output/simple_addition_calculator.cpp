/*
PROJECT 02 | Simple Addition and Multiplication Calculator
Difficulty: Easy
Suggested program name: simple_addition_calculator.cpp
Create a small calculator that accepts two integers and displays their sum and product.
Your program must:
 Ask the user to enter two numbers.
 Store the addition result in a sum variable.
 Store the multiplication result in a product variable.
 Display both original numbers and both results.
Concepts to practise: int, variables, cin, cout, addition and multiplication.
*/

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    int sum, product;


    cout<<"Enter the Number 1 : ";
    cin>>num1;

    cout<<"Enter the Number 2 : ";
    cin>>num2;

    sum = num1 + num2;
    product = num1 * num2 ;

    cout<<"Number 1 : "<<num1<<"\n";
    cout<<"Number 2 : "<<num2<<"\n";



    cout<<"SUM : "<<sum<<"\n";
    cout<<"PRODUCT : "<<product<<"\n";
    return 0;
}