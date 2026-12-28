/*
PROJECT 10 | College Fee Receipt Generator
Difficulty: Challenging
Suggested program name: college_fee_receipt.cpp
Create a basic college fee receipt using entered course fee and a fixed registration fee.
Your program must:
 Ask for a single-word student name, student ID and course fee.
 Declare a constant registrationFee with a fixed value chosen by you.
 Calculate total fee = course fee + registration fee.
 Display the college heading, student details, course fee, registration fee and total fee.
 Use suitable data types and include the string header.
Concepts to practise: const, string, int, double, cin, cout and addition.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string name;
    int id;
    double course_fee;
    const  double registrationFee = 1250.50;

    cout<< "\n\n-------------------College Fee Receipt Generator-----------------------------------\n";

    cout<< "Enter name : ";
    cin>>name;
    cout<< "Enter Id : ";
    cin>>id;
    cout<< "Enter course fee : ";
    cin>>course_fee;

    double total = course_fee + registrationFee;




    cout<<"\n\n------------------------------------------------------------------------------------" << endl;
    cout<< "                                    Starfall Academy                    " << endl;
    cout<< "                         Gujarat, Gandhinagar, Raysan village.    " << endl;
    cout<<"------------------------------------------------------------------------------------" << endl;



    cout<< "Name : " << name << endl;
    cout<< "ID : " <<id << endl;
    cout<< "Regestration fee : " << registrationFee << endl;
    cout<< "Course fee : " << course_fee << endl;
    cout<< "Total fee : " << total << endl << endl;





    return 0;
}