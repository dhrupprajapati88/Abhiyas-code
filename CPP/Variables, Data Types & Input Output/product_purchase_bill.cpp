/*
Product Purchase Bill Generator
Suggested program name: product_purchase_bill.cpp
Write a C++ program that collects the details of a product purchased by a customer and generates a simple purchase bill.
Your program must:
1. Ask for the customer's single-word name.
2. Ask for the product name.
3. Ask for the product quantity.
4. Ask for the price per item.
5. Calculate the total cost using multiplication.
6. Declare a constant named deliveryFee with a fixed value of your choice.
7. Calculate the final bill by adding the total cost and delivery fee.
8. Display the customer name, product name, quantity, price per item, total cost, delivery fee and final bill.
9. Include the necessary headers and appropriate comments.
Concepts to practise: string, int, double, const, cin, cout, comments, multiplication and addition.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // Variable declarations
    string name;
    string product_name;
    int product_quantity;
    double price_per_item;
    const double deliveryFee = 120;

    cout << "\n---------- Purchase Bill Generator ----------\n\n";

    // Collect purchase information
    cout << "Enter customer name: ";
    cin >> name;

    cout << "Enter product name: ";
    cin >> product_name;

    cout << "Enter product quantity: ";
    cin >> product_quantity;

    cout << "Enter price per item: ";
    cin >> price_per_item;

    // Calculate total cost and final bill
    double total_cost = product_quantity * price_per_item;
    double final_bill = total_cost + deliveryFee;

    // Display purchase bill
    cout << "\n---------- Purchase Bill ----------\n\n";

    cout << "Customer Name: " << name << endl;
    cout << "Product Name: " << product_name << endl;
    cout << "Product Quantity: " << product_quantity << endl;
    cout << "Price per item: " << price_per_item << endl;
    cout << "Total Cost: " << total_cost << endl;
    cout << "Delivery Fee: " << deliveryFee << endl;
    cout << "Final Bill: " << final_bill << endl;

    return 0;
}
