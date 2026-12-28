/*

Write a complete C++ program that declares these five Boolean variables:

Variable                      	Value
isStudent	                    true
hasLaptop	                    true
hasDrivingLicense	            false
isEnrolled	                    true
hasCompletedCourse	            false

Your program must:
1. Declare all five variables using bool.
2. Display all five values with meaningful labels.
3. Include appropriate comments.
4. Use the correct C++ program structure.

*/

#include <iostream>
using namespace std;

int main() {

    // Declare variable and its value
    bool isStudent =  true;
    bool hasLaptop = true;
    bool hasDrivingLicense = false;
    bool isEnrolled	= true;
    bool hasCompletedCourse	= false;


    //Dispaly result
    cout<<"Is Student : " << isStudent << endl;
    cout<<"Has Laptop : " << hasLaptop << endl;
    cout<<"Has DrivingLicense : " << hasDrivingLicense << endl;
    cout<<"Is Enrolled : " << isEnrolled << endl;
    cout<<"Has CompletedCourse : " << hasCompletedCourse << endl;

    
    return 0;
}