/*
PROJECT 03 | Rectangle Area Calculator
Difficulty: Easy
Suggested program name: rectangle_area_calculator.cpp
Create a program that calculates the area of a rectangle from user-provided dimensions.
Your program must:
 Ask the user to enter the length and width as integers.
 Calculate area by multiplying length by width.
 Display the length, width and calculated area.
Concepts to practise: int, cin, cout, variables and multiplication.
*/

#include <iostream>
using namespace std;

int main() {
    
int length,  width,  calculated_area;

cout<<"Enter the length : ";
cin>>length;

cout<<"Enter the width : ";
cin>> width;

calculated_area = length *  width;

cout<<"Length : " << length << "\n";
cout<<"Width : "<<  width << "\n";

cout<<"Calculated Area : "<< calculated_area;

    return 0;
}