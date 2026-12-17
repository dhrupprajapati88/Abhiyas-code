/*
 PROJECT 01 | Personal Introduction Card
Difficulty: Easy
Suggested program name: personal_introduction_card.cpp
Create a program that collects basic personal details and prints a simple introduction card.
Your program must:
 Ask for a single-word name, age, city and course name.
 Use string variables for text and an int variable for age.
 Display each detail with a clear label on a separate line.
 Include the string header.
Concepts to practise: string, int, cin, cout and newline characters.
*/

#include <iostream>
#include<string>
using namespace std;
int main() {
    
    string name;
    int age;
    string city;
    string course_name;

    cout<<"Enter name : ";
    cin>>name;
    cout<<"Enter age : ";
    cin>>age;
    cout<<"Enter city : ";
    cin>>city;
    cout<<"Enter course name : ";
    cin>>course_name;


    cout<<"Name : "<<name<<"\n";
    cout<<"Age : "<<age<<"\n";
    cout<<"City : "<<city<<"\n";
    cout<<"Course Name : "<<course_name<<"\n";

    return 0;
}