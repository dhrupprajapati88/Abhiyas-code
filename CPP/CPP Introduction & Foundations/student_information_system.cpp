/*
PROJECT 04 | Student Information System
Difficulty: Easy to moderate
Suggested program name: student_information_system.cpp
Create a simple student record program that collects and displays a student's details.
Your program must:
 Ask for a single-word student name, student ID, age, course fee and grade.
 Use string, int, double and char data types where appropriate.
 Display a labelled student information record.
 Include the string header.
Concepts to practise: Multiple data types, variables, cin, cout and comments.
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    cout<<"----------Student Information System----------"<<"\n\n";

    //collect student details 
    string student_name;
    int student_id;
    int age;
    double course_fee;
    char grade;

    cout<<"Enter Student name : ";
    cin>>student_name;

    cout<<"Enter Student ID : ";
    cin>>student_id;

    cout<<"Enter age : ";
    cin>>age;

    cout<<"Enter Course fee : ";
    cin>>course_fee;

    cout<< "Enter grade : ";
    cin>>grade;

    
 cout<<"\n\n"<<"----------Student Information System----------"<<"\n\n";


    // Display student information
    cout<<"Student name : "<< student_name << endl;
    cout<<"Student ID : "<< student_id << endl;
    cout<<"Age : "<< age << endl;
    cout<<"Course fee : "<< course_fee << endl;
    cout<<"Grade : "<< grade << endl;

    return 0;
}