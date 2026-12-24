/*
Write a C++ program to calculate and display a student's fee receipt.
The program should:
1. Declare and initialize the tuition fee, examination fee, and library fee.
2. Calculate the total fee by adding all three fees.
3. Display the student fee receipt.
4. Display all fees and the total amount with exactly two decimal places using fixed and setprecision(2).
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    double tuitionfee = 45000.5;
    double examinationfee = 1500.45;
    double libraryfee = 750.5;

    double total = tuitionfee + examinationfee + libraryfee;

    cout<<fixed<<setprecision(2);

    cout<<"STUDENT FEE RECEIPT" << endl;
    cout<<"--------------------------" << endl;

    cout<<"Tuition fee : " << tuitionfee << endl;
    cout<<"Examination fee : " << examinationfee << endl;
    cout<<"Library fee : " << libraryfee << endl;
    cout<<"Total amount : " << total << endl;
    return 0;
}
