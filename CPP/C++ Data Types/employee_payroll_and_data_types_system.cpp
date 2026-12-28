
/*
===============================================================================
                  C++ DATA TYPES - FINAL MASTER CHALLENGE
             EMPLOYEE PAYROLL AND DATA TYPES DEMONSTRATION SYSTEM
===============================================================================

Suggested filename:
employee_payroll_and_data_types_system.cpp

===============================================================================
PROJECT SCENARIO
===============================================================================

Create a C++ program for a company that collects employee information,
calculates monthly and yearly salary details, and generates a professional
employee payroll report.

The program must demonstrate your understanding of all the C++ Data Types
concepts studied.

===============================================================================
PART A - EMPLOYEE INFORMATION (15 MARKS)
===============================================================================

Collect the following information:

1. Employee name (single word).
2. Employee ID.
3. Employee age.
4. Department name (single word).
5. Monthly basic salary.
6. Employee overtime hours.
7. Employee performance grade (single character).
8. Current employment status (true or false).

Use appropriate data types:

- string for employee name and department.
- int for employee ID and age.
- double for monthly basic salary.
- float for overtime hours.
- char for performance grade.
- bool for employment status.

Display all employee information in the final report.

===============================================================================
PART B - AUTO KEYWORD (15 MARKS)
===============================================================================

Use the auto keyword to declare at least six variables.

The variables must demonstrate automatic detection of all six types:

1. int
2. float
3. double
4. char
5. bool
6. string

Requirements:

- Initialize every auto variable when declaring it.
- Use meaningful variable names.
- For the string variable, use string("Unknown") or another
  appropriate string construction.
- Display all six variables.

===============================================================================
PART C - EMPLOYEE PAYROLL CALCULATIONS (25 MARKS)
===============================================================================

Declare these constants:

const double BONUS_RATE = 5e-2;
const double DEDUCTION_RATE = 2e-2;
const double OVERTIME_MULTIPLIER = 1.5;
const int WORKING_DAYS_PER_MONTH = 30;
const int MONTHS_PER_YEAR = 12;

Collect the employee's overtime hourly rate.

Calculate:

1. Overtime pay:

   Overtime Pay = Overtime Hours * Hourly Overtime Rate

2. Employee bonus:

   Bonus = Monthly Basic Salary * BONUS_RATE

3. Gross monthly salary:

   Gross Salary = Basic Salary + Overtime Pay + Bonus

4. Salary deduction:

   Deduction = Gross Salary * DEDUCTION_RATE

5. Net monthly salary:

   Net Salary = Gross Salary - Deduction

6. Annual net salary:

   Annual Net Salary = Net Salary * MONTHS_PER_YEAR

7. Average daily net salary:

   Daily Net Salary = Net Salary / WORKING_DAYS_PER_MONTH

Display all individual salary components and calculated results.

===============================================================================
PART D - SCIENTIFIC NOTATION (10 MARKS)
===============================================================================

Declare two numeric variables using scientific notation.

1. largeScientificValue with value 45e3.
2. smallScientificValue with value 25e-2.

Display both variables.

Demonstrate that:

45e3 = 45000

25e-2 = 0.25

===============================================================================
PART E - CHARACTER AND ASCII VALUES (10 MARKS)
===============================================================================

Declare three char variables using ASCII values:

char letterA = 65;
char letterB = 66;
char letterC = 67;

Display all three characters.

Also display the employee's performance grade.

===============================================================================
PART F - DECIMAL PRECISION AND FORMATTING (15 MARKS)
===============================================================================

Include the required header:

#include <iomanip>

Use:

fixed << setprecision(2)

Requirements:

1. Display monthly basic salary with exactly two decimal places.
2. Display overtime pay with exactly two decimal places.
3. Display bonus with exactly two decimal places.
4. Display gross salary with exactly two decimal places.
5. Display salary deduction with exactly two decimal places.
6. Display net salary with exactly two decimal places.
7. Display annual net salary with exactly two decimal places.
8. Display daily net salary with exactly two decimal places.

Remember:

- fixed displays a fixed number of decimal places.
- setprecision(2) displays two digits after the decimal point
  when used together with fixed.
- Formatting remains active for subsequent numeric output.

===============================================================================
PART G - FINAL PROFESSIONAL PAYROLL REPORT (10 MARKS)
===============================================================================

Generate a professional payroll report using cout.

Your report must contain:

1. EMPLOYEE INFORMATION
2. EMPLOYEE PAYROLL SUMMARY
3. SALARY CALCULATIONS
4. SCIENTIFIC NOTATION RESULTS
5. ASCII CHARACTER RESULTS
6. FINAL SALARY SUMMARY

Use:

- Separator lines.
- Clear headings.
- Meaningful output labels.
- Newline characters.
- endl.
- Tab escape sequences where appropriate.

Make the report neat and readable.

===============================================================================
STRICT CONCEPT RESTRICTIONS
===============================================================================

ALLOWED:

- int
- float
- double
- char
- bool
- string
- auto
- Variable declaration and assignment
- Constants using const
- cin and cout
- Arithmetic operators (+, -, *, /)
- Scientific notation (e and E)
- fixed
- setprecision()
- iostream
- string
- iomanip
- Comments
- Escape sequences
- Basic C++ program structure

NOT ALLOWED:

- if / else
- switch
- for / while / do-while
- Arrays
- User-defined functions
- Classes and objects
- Pointers
- Advanced concepts outside the material studied

IMPORTANT:

- Use auto for at least six variables.
- Use appropriate data types.
- Initialize all auto variables during declaration.
- Use single quotes for char values.
- Use double quotes for string values.
- Use 1 or 0 for Boolean input.
- Use fixed and setprecision(2) for decimal output.
- Do not use loops or conditions.

===============================================================================
EVALUATION SYSTEM (100 MARKS)
===============================================================================

Part A - Employee Information                  : 15 Marks
Part B - Auto Keyword                          : 15 Marks
Part C - Payroll Calculations                  : 25 Marks
Part D - Scientific Notation                   : 10 Marks
Part E - Character and ASCII Values            : 10 Marks
Part F - Decimal Precision                     : 15 Marks
Part G - Professional Report                   : 10 Marks

TOTAL                                          : 100 MARKS

PASSING TARGET: 90/100

===============================================================================
BEFORE STARTING
===============================================================================

First prepare your implementation plan:

1. Identify all variables.
2. Choose the correct data types.
3. Identify all constants.
4. Decide which variables will use auto.
5. Plan the order of input collection.
6. Plan the order of calculations.
7. Organize the final report.

Compile and test your program with sample inputs.

===============================================================================
FINAL GOAL
===============================================================================

Complete the entire project independently using only the concepts
studied in the C++ Data Types chapter.

Your code will be reviewed for correctness, accuracy, formatting,
appropriate data types, and compliance with the restrictions.

===============================================================================
                 END OF DATA TYPES MASTER CHALLENGE
===============================================================================
*/

// WRITE YOUR COMPLETE C++ PROGRAM BELOW


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    // =====================================================
    // PART 1: CONSTANT DECLARATIONS
    // =====================================================

    const double BONUS_RATE = 5e-2;
    const double DEDUCTION_RATE = 2e-2;
    const double OVERTIME_MULTIPLIER = 1.5;

    const int WORKING_DAYS_PER_MONTH = 30;
    const int MONTHS_PER_YEAR = 12;


    // =====================================================
    // PART 2: EMPLOYEE INFORMATION VARIABLES
    // =====================================================

    string employeeName;
    int employeeID;
    int employeeAge;
    string departmentName;

    double monthlyBasicSalary;
    float overtimeHours;
    char performanceGrade;
    bool isEmployed;

    double overtimeHourlyRate;


    // =====================================================
    // PART 3: PAYROLL CALCULATION VARIABLES
    // =====================================================

    double overtimePay;
    double employeeBonus;
    double grossMonthlySalary;
    double salaryDeduction;
    double netMonthlySalary;
    double annualNetSalary;
    double averageDailyNetSalary;


    // =====================================================
    // PART 4: AUTO KEYWORD VARIABLES
    // =====================================================

    auto detectedInt = 2501;
    auto detectedFloat = 5.85f;
    auto detectedDouble = 45678.90;
    auto detectedChar = 'A';
    auto detectedBool = true;
    auto detectedString = string("Unknown");


    // =====================================================
    // PART 5: SCIENTIFIC NOTATION VARIABLES
    // =====================================================

    double largeScientificValue = 45e3;
    double smallScientificValue = 25e-2;


    // =====================================================
    // PART 6: ASCII CHARACTER VARIABLES
    // =====================================================

    char letterA = 65;
    char letterB = 66;
    char letterC = 67;


    // =====================================================
    // PART 7: EMPLOYEE INFORMATION INPUT
    // =====================================================

    cout << "\n======================================================" << endl;
    cout << "          EMPLOYEE PAYROLL SYSTEM" << endl;
    cout << "======================================================" << endl;

    cout << "\n========== EMPLOYEE INFORMATION ==========" << endl;

    cout << "Enter employee name (single word): ";
    cin >> employeeName;

    cout << "Enter employee ID: ";
    cin >> employeeID;

    cout << "Enter employee age: ";
    cin >> employeeAge;

    cout << "Enter department name (single word): ";
    cin >> departmentName;

    cout << "Enter employee performance grade: ";
    cin >> performanceGrade;

    cout << "Is the employee currently employed? (1 = Yes, 0 = No): ";
    cin >> isEmployed;


    // =====================================================
    // PART 8: SALARY AND OVERTIME INPUT
    // =====================================================

    cout << "\n========== SALARY INFORMATION ==========" << endl;

    cout << "Enter monthly basic salary: ";
    cin >> monthlyBasicSalary;

    cout << "Enter overtime hours: ";
    cin >> overtimeHours;

    cout << "Enter overtime hourly rate: ";
    cin >> overtimeHourlyRate;


    // =====================================================
    // PART 9: PAYROLL CALCULATIONS
    // =====================================================

    // Calculate overtime pay
    overtimePay = overtimeHours * overtimeHourlyRate * OVERTIME_MULTIPLIER;

    // Calculate employee bonus
    employeeBonus = monthlyBasicSalary * BONUS_RATE;

    // Calculate gross monthly salary
    grossMonthlySalary = monthlyBasicSalary + overtimePay + employeeBonus;

    // Calculate salary deduction
    salaryDeduction = grossMonthlySalary * DEDUCTION_RATE;

    // Calculate net monthly salary
    netMonthlySalary = grossMonthlySalary - salaryDeduction;

    // Calculate annual net salary
    annualNetSalary = netMonthlySalary * MONTHS_PER_YEAR;

    // Calculate average daily net salary
    averageDailyNetSalary = netMonthlySalary / WORKING_DAYS_PER_MONTH;


    // =====================================================
    // PART 10: FINAL EMPLOYEE PAYROLL REPORT
    // =====================================================

    cout << fixed << setprecision(2);

    cout << "\n\n======================================================" << endl;
    cout << "             EMPLOYEE PAYROLL REPORT" << endl;
    cout << "======================================================" << endl;


    // Employee information

    cout << "\n--------------- EMPLOYEE INFORMATION ---------------" << endl;

    cout << "Employee Name:\t\t" << employeeName << endl;
    cout << "Employee ID:\t\t" << employeeID << endl;
    cout << "Employee Age:\t\t" << employeeAge << endl;
    cout << "Department:\t\t" << departmentName << endl;
    cout << "Performance Grade:\t" << performanceGrade << endl;
    cout << "Employment Status:\t" << isEmployed << endl;


    // Employee payroll summary

    cout << "\n--------------- EMPLOYEE PAYROLL SUMMARY ---------------" << endl;

    cout << "Monthly Basic Salary:\t" << monthlyBasicSalary << endl;
    cout << "Overtime Hours:\t\t" << overtimeHours << endl;
    cout << "Overtime Hourly Rate:\t" << overtimeHourlyRate << endl;

    cout << "Overtime Multiplier:\t" << OVERTIME_MULTIPLIER << endl;


    // Salary calculations

    cout << "\n--------------- SALARY CALCULATIONS ---------------" << endl;

    cout << "Overtime Pay:\t\t" << overtimePay << endl;
    cout << "Employee Bonus:\t\t" << employeeBonus << endl;
    cout << "Gross Monthly Salary:\t" << grossMonthlySalary << endl;
    cout << "Salary Deduction:\t" << salaryDeduction << endl;
    cout << "Net Monthly Salary:\t" << netMonthlySalary << endl;
    cout << "Annual Net Salary:\t" << annualNetSalary << endl;
    cout << "Average Daily Salary:\t" << averageDailyNetSalary << endl;


    // Demonstration of auto keyword

    cout << "\n--------------- AUTO KEYWORD DEMONSTRATION ---------------" << endl;

    cout << "Detected Integer:\t" << detectedInt << endl;
    cout << "Detected Float:\t\t" << detectedFloat << endl;
    cout << "Detected Double:\t" << detectedDouble << endl;
    cout << "Detected Character:\t" << detectedChar << endl;
    cout << "Detected Boolean:\t" << detectedBool << endl;
    cout << "Detected String:\t" << detectedString << endl;


    // Scientific notation results

    cout << "\n--------------- SCIENTIFIC NOTATION ---------------" << endl;

    cout << "Large Scientific Value:\t" << largeScientificValue << endl;
    cout << "Small Scientific Value:\t" << smallScientificValue << endl;


    // ASCII character results

    cout << "\n--------------- ASCII CHARACTER RESULTS ---------------" << endl;

    cout << "ASCII 65:\t" << letterA << endl;
    cout << "ASCII 66:\t" << letterB << endl;
    cout << "ASCII 67:\t" << letterC << endl;
    cout << "Employee Grade:\t" << performanceGrade << endl;


    // Final salary summary

    cout << "\n--------------- FINAL SALARY SUMMARY ---------------" << endl;

    cout << "Employee:\t\t" << employeeName << endl;
    cout << "Monthly Net Salary:\t" << netMonthlySalary << endl;
    cout << "Annual Net Salary:\t" << annualNetSalary << endl;


    cout << "\n======================================================" << endl;
    cout << "             END OF PAYROLL REPORT" << endl;
    cout << "======================================================" << endl;

    return 0;
}
