/*
PROJECT 05 | Shopping Bill Calculator
Difficulty: Moderate
Suggested program name: shopping_bill_calculator.cpp
Create a simple bill calculator for one product.
Your program must:
 Ask for a single-word product name, quantity and price per item.
 Store the product name as string, quantity as int and price as double.
 Calculate total cost = quantity * price.
 Display product, quantity, price per item and total cost.
 Include the string header.
Concepts to practise: string, int, double, input, multiplication and output
*/

#include <iostream>
#include <string>

using namespace std;

int main() {

cout<<"------------ Shopping Bill Calculator ------------"<<"\n\n";

    // Store product details
    string product_name;
    int quantity; 
    double price;

cout<< "Enter product name : ";
cin>>product_name;
cout<< "Enter quantity : ";
cin>>quantity;
cout<< "Enter price : ";
cin>>price;

double total_cost = quantity * price;


cout<<"\n\n"<<"------------ Shopping Bill Calculator ------------"<<"\n\n";


// Display bill details
cout<<"Product : "<< product_name << endl;
cout<<"Quantity : "<< quantity << endl;
cout<<"Price per item : "<< price << endl;
cout<<"Total cost : "<< total_cost<< endl;


    return 0;
}