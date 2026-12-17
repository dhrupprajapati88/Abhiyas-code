
/*
PROJECT 08 | Student Marks Summary
Difficulty: Moderate to challenging
Suggested program name: student_marks_summary_project.cpp
Create a report that collects three subject marks and displays their total.
Your program must:
 Ask for a single-word student name, student ID and marks for three subjects.
 Store the name as string and the ID and marks as int values.
 Calculate total marks using addition only.
 Display the student details, each subject mark and the total.
 Include the string header.
Concepts to practise: string, int, variables, cin, cout and addition.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    cout << "\n---------- Student Marks Summary ----------\n";

    // Variable declaration
    string name;
    int id;
    int sub1, sub2, sub3;
    int total;

    // Student detail collection
    cout << "\nEnter student name: ";
    cin >> name;

    cout << "Enter student ID: ";
    cin >> id;

    // Marks collection
    cout << "\nEnter Subject 1 Mark: ";
    cin >> sub1;

    cout << "Enter Subject 2 Mark: ";
    cin >> sub2;

    cout << "Enter Subject 3 Mark: ";
    cin >> sub3;

    // Calculate total marks
    total = sub1 + sub2 + sub3;

    // Display student report
    cout << "\n\n---------- Student Marks Summary ----------\n";

    cout << "\nStudent Name  : " << name << endl;
    cout << "Student ID    : " << id << endl;

    cout << "\nSubject 1 Mark: " << sub1 << endl;
    cout << "Subject 2 Mark: " << sub2 << endl;
    cout << "Subject 3 Mark: " << sub3 << endl;

    cout << "\nTotal Marks   : " << total << endl;

    cout << "\n-------------------------------------------\n";

    return 0;
}
