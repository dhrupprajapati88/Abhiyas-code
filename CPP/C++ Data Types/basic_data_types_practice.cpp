/*
Write a complete C++ program that declares these six variables:
Variable	        Data type	   Value
studentAge	         int	       21
studentHeight	    float	       5.75
studentFees     	double          45500.75
studentGrade	    char	        'A'
isEnrolled	        bool	        true
studentName	        string	       "Alex"
Display all six values using cout.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Variable declarations
    int studentAge = 21;
    float studentHeight = 5.75f;
    double studentFees = 45500.75;
    char studentGrade = 'A';
    bool isEnrolled = true;
    string studentName = "Alex";

    //Display all six values using cout.
    cout<< studentAge << endl;
    cout<< studentHeight << endl;
    cout<< studentFees << endl;
    cout<< studentGrade << endl;
    cout<< isEnrolled << endl;
    cout<< studentName << endl;

    return 0;
}