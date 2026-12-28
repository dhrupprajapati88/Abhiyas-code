
/*
===============================================================================
                  UNIT 1 - FINAL MASTER CHALLENGE
          COLLEGE STUDENT MANAGEMENT & FINANCIAL REPORT SYSTEM
===============================================================================

Suggested filename:
college_student_management_and_financial_report_system.cpp

===============================================================================
PROJECT SCENARIO
===============================================================================

Create a C++ program for a college that collects a student's personal
information, academic marks, college fees, and monthly living expenses.

The program must calculate academic performance, total college fees,
monthly and yearly expenses, and the student's total financial requirements.

Finally, generate a well-organized student report.

===============================================================================
PART A - STUDENT INFORMATION (10 MARKS)
===============================================================================

Collect the following information from the user:

1. Student full name (single word)
2. Roll number
3. Age
4. Course name
5. College name
6. Height in centimetres
7. Weight in kilograms
8. Currently enrolled status (true or false)

Requirements:
- Use appropriate data types.
- Use meaningful variable names.
- Display all collected information in the final report.

===============================================================================
PART B - ACADEMIC PERFORMANCE (15 MARKS)
===============================================================================

Collect marks for the following five subjects:

1. Mathematics
2. Physics
3. Chemistry
4. Programming
5. English

Each subject has a maximum of 100 marks.

Calculate:

1. Total marks obtained.
2. Maximum possible marks.
3. Average marks.
4. Percentage.
5. Marks remaining to reach 500.

FORMULAS:

Total = Mathematics + Physics + Chemistry + Programming + English

Average = Total / 5

Percentage = (Total / 500) * 100

Remaining Marks = 500 - Total

Display:
- Each subject's marks.
- Total marks.
- Maximum marks.
- Average marks.
- Percentage.
- Remaining marks.

===============================================================================
PART C - COLLEGE FEE MANAGEMENT (15 MARKS)
===============================================================================

Collect the following fees:

1. Tuition fee
2. Laboratory fee
3. Examination fee
4. Library fee
5. Hostel fee

Declare these constants:

const double REGISTRATION_FEE = 1500;
const double STUDENT_ACTIVITY_FEE = 750;
const double UNIVERSITY_FEE = 1200;

Calculate:

Academic Fees =
Tuition Fee + Laboratory Fee + Examination Fee + Library Fee

Additional Fees =
Hostel Fee + REGISTRATION_FEE +
STUDENT_ACTIVITY_FEE + UNIVERSITY_FEE

Total College Fees =
Academic Fees + Additional Fees

Display:
- Every individual fee.
- Academic fees.
- Additional fees.
- Total college fees.

===============================================================================
PART D - MONTHLY LIVING EXPENSES (15 MARKS)
===============================================================================

Collect the following monthly expenses:

1. Food expenses
2. Transportation expenses
3. Electricity expenses
4. Internet expenses
5. Personal expenses

Calculate:

Monthly Expenses =
Food + Transportation + Electricity + Internet + Personal

Yearly Expenses = Monthly Expenses * 12

Daily Expenses = Monthly Expenses / 30

Display:
- Every individual monthly expense.
- Total monthly expenses.
- Total yearly expenses.
- Average daily expenses.

===============================================================================
PART E - COMPLETE FINANCIAL PLANNING (15 MARKS)
===============================================================================

Combine the college fees and living expenses.

Calculate:

First Year Requirement =
Total College Fees + Yearly Expenses

Monthly Requirement =
First Year Requirement / 12

Ask the user to enter the amount of money available from their family.

Calculate:

Remaining Amount =
First Year Requirement - Family Contribution

Display:
- First-year college fees.
- First-year living expenses.
- Total first-year financial requirement.
- Family contribution.
- Remaining amount.
- Monthly financial requirement.

===============================================================================
PART F - CONSTANTS AND ADDITIONAL CALCULATIONS (10 MARKS)
===============================================================================

Declare the following constants:

const double CM_PER_METER = 100.0;
const double KG_PER_TONNE = 1000.0;

Calculate:

1. Student height in metres.

   Height in Metres = Height in Centimetres / CM_PER_METER

2. Student weight in tonnes.

   Weight in Tonnes = Weight in Kilograms / KG_PER_TONNE

3. Calculate the difference between monthly and daily expenses,
   then multiply the result by 10.

   Result = (Monthly Expenses - Daily Expenses) * 10

Display all three additional calculations.

===============================================================================
PART G - FINAL PROFESSIONAL REPORT (10 MARKS)
===============================================================================

Generate a neatly formatted report using cout.

Your report must contain these sections:

1. STUDENT INFORMATION
2. ACADEMIC PERFORMANCE
3. COLLEGE FEE SUMMARY
4. MONTHLY EXPENSES
5. FINANCIAL PLANNING
6. ADDITIONAL CALCULATIONS

Use:
- Separator lines.
- Headings.
- Meaningful labels.
- Newline characters.
- endl and tab escape sequences where appropriate.

Make the report readable and professional.

===============================================================================
STRICT UNIT 1 RULES
===============================================================================

ALLOWED CONCEPTS:

- int
- double
- char
- string
- bool
- Variable declaration and assignment
- Constants using const
- cin and cout
- Arithmetic operators: +, -, *, /
- Comments: single-line and multi-line comments
- Multiple variable declarations
- Chained assignments
- Arithmetic expressions
- Escape sequences: newline, tab, backslash and quotation mark
- Header files: iostream and string
- Basic C++ program structure

NOT ALLOWED:

- if / else
- switch
- for / while / do-while
- Arrays
- User-defined functions
- Classes and objects
- Pointers
- Advanced libraries
- Any concept outside Unit 1

IMPORTANT:
Use separate variables for every subject and expense.
Do not use arrays or loops.

===============================================================================
EVALUATION SYSTEM (100 MARKS)
===============================================================================

Part A - Student Information                  : 10 Marks
Part B - Academic Performance                 : 15 Marks
Part C - College Fee Management                : 15 Marks
Part D - Monthly Living Expenses               : 15 Marks
Part E - Financial Planning                    : 15 Marks
Part F - Constants and Conversions             : 10 Marks
Part G - Output Formatting                     : 10 Marks
Program Structure, Naming and Comments         : 10 Marks

TOTAL                                          : 100 MARKS

TARGET SCORE: 90/100 OR ABOVE

===============================================================================
BEFORE YOU START
===============================================================================

Do not immediately start coding.

First, plan the program:

1. Identify all required variables.
2. Choose appropriate data types.
3. Identify all constants.
4. Identify which calculations depend on other calculations.
5. Plan the order of input collection.
6. Plan the order of calculations.
7. Plan the final report structure.

Test your program using your own sample values.

Make sure all calculations are correct.

===============================================================================
FINAL GOAL
===============================================================================

Complete this project independently using ONLY Unit 1 concepts.

After submission, the program will be reviewed for:

- Correctness of calculations.
- Correct use of data types.
- Correct use of variables and constants.
- Input and output handling.
- Program organization.
- Comments and naming.
- Compliance with Unit 1 restrictions.

A score of 90/100 or higher, with all calculations correct,
will be the target for moving to Unit 2.

===============================================================================
                    END OF UNIT 1 MASTER CHALLENGE
===============================================================================
*/

// WRITE YOUR COMPLETE C++ PROGRAM BELOW


#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Constants
    const double REGISTRATION_FEE = 1500.0;
    const double STUDENT_ACTIVITY_FEE = 750.0;
    const double UNIVERSITY_FEE = 1200.0;
    const double CM_PER_METER = 100.0;
    const double KG_PER_TONNE = 1000.0;
    const double MAXIMUM_POSSIBLE_MARKS = 500.0;

    // PART A: Student information
    string student_name;
    int roll_number;
    int age;
    string course_name;
    string college_name;
    double height_in_cm;
    double weight_in_kg;
    bool enrolled_status;

    // PART B: Academic marks
    double mathematics;
    double physics;
    double chemistry;
    double programming;
    double english;

    double total_marks_obtained;
    double average_marks;
    double percentage;
    double remaining_marks;

    // PART C: College fees
    double tuition_fee;
    double laboratory_fee;
    double examination_fee;
    double library_fee;
    double hostel_fee;

    double academic_fees;
    double additional_fees;
    double total_college_fees;

    // PART D: Monthly expenses
    double food_expenses;
    double transportation_expenses;
    double electricity_expenses;
    double internet_expenses;
    double personal_expenses;

    double monthly_expenses;
    double yearly_expenses;
    double daily_expenses;

    // PART E: Financial planning
    double first_year_requirement;
    double monthly_requirement;
    double family_contribution;
    double remaining_amount;

    // PART F: Additional calculations
    double height_in_metres;
    double weight_in_tonnes;
    double additional_result;

    // ================= INPUT COLLECTION =================

    cout << "\n========== ENTER STUDENT INFORMATION ==========" << endl;

    cout << "Enter student full name (single word): ";
    cin >> student_name;

    cout << "Enter roll number: ";
    cin >> roll_number;

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter course name (single word): ";
    cin >> course_name;

    cout << "Enter college name (single word): ";
    cin >> college_name;

    cout << "Enter height in centimetres: ";
    cin >> height_in_cm;

    cout << "Enter weight in kilograms: ";
    cin >> weight_in_kg;

    cout << "Currently enrolled? Enter 1 for true or 0 for false: ";
    cin >> enrolled_status;


    cout << "\n========== ENTER ACADEMIC MARKS ==========" << endl;

    cout << "Enter Mathematics marks: ";
    cin >> mathematics;

    cout << "Enter Physics marks: ";
    cin >> physics;

    cout << "Enter Chemistry marks: ";
    cin >> chemistry;

    cout << "Enter Programming marks: ";
    cin >> programming;

    cout << "Enter English marks: ";
    cin >> english;


    cout << "\n========== ENTER COLLEGE FEES ==========" << endl;

    cout << "Enter tuition fee: ";
    cin >> tuition_fee;

    cout << "Enter laboratory fee: ";
    cin >> laboratory_fee;

    cout << "Enter examination fee: ";
    cin >> examination_fee;

    cout << "Enter library fee: ";
    cin >> library_fee;

    cout << "Enter hostel fee: ";
    cin >> hostel_fee;


    cout << "\n========== ENTER MONTHLY LIVING EXPENSES ==========" << endl;

    cout << "Enter food expenses: ";
    cin >> food_expenses;

    cout << "Enter transportation expenses: ";
    cin >> transportation_expenses;

    cout << "Enter electricity expenses: ";
    cin >> electricity_expenses;

    cout << "Enter internet expenses: ";
    cin >> internet_expenses;

    cout << "Enter personal expenses: ";
    cin >> personal_expenses;


    cout << "\nEnter the amount of money available from family: ";
    cin >> family_contribution;


    // ================= CALCULATIONS =================

    // PART B: Academic performance

    total_marks_obtained = mathematics + physics + chemistry + programming + english;

    average_marks = total_marks_obtained / 5.0;

    percentage = (total_marks_obtained / MAXIMUM_POSSIBLE_MARKS) * 100.0;

    remaining_marks = MAXIMUM_POSSIBLE_MARKS - total_marks_obtained;


    // PART C: College fees

    academic_fees = tuition_fee + laboratory_fee + examination_fee + library_fee;

    additional_fees = hostel_fee + REGISTRATION_FEE + STUDENT_ACTIVITY_FEE + UNIVERSITY_FEE;

    total_college_fees = academic_fees + additional_fees;


    // PART D: Monthly living expenses

    monthly_expenses = food_expenses + transportation_expenses + electricity_expenses + internet_expenses + personal_expenses;

    yearly_expenses = monthly_expenses * 12.0;

    daily_expenses = monthly_expenses / 30.0;


    // PART E: Financial planning

    first_year_requirement = total_college_fees + yearly_expenses;

    monthly_requirement = first_year_requirement / 12.0;

    remaining_amount = first_year_requirement - family_contribution;


    // PART F: Additional calculations

    height_in_metres = height_in_cm / CM_PER_METER;

    weight_in_tonnes = weight_in_kg / KG_PER_TONNE;

    additional_result = (monthly_expenses - daily_expenses) * 10.0;


    // ================= FINAL STUDENT REPORT =================

    cout << "\n\n==============================================================" << endl;
    cout << "             COLLEGE STUDENT FINANCIAL REPORT                 " << endl;
    cout << "==============================================================" << endl;


    // PART A: STUDENT INFORMATION

    cout << "\n-------------------- 1. STUDENT INFORMATION --------------------" << endl;

    cout << "Student name:\t\t" << student_name << endl;
    cout << "Roll number:\t\t" << roll_number << endl;
    cout << "Age:\t\t\t" << age << endl;
    cout << "Course name:\t\t" << course_name << endl;
    cout << "College name:\t\t" << college_name << endl;
    cout << "Height (cm):\t\t" << height_in_cm << endl;
    cout << "Weight (kg):\t\t" << weight_in_kg << endl;
    cout << "Height (metres):\t" << height_in_metres << endl;
    cout << "Weight (tonnes):\t" << weight_in_tonnes << endl;
    cout << "Currently enrolled (1 = true, 0 = false): " << enrolled_status << endl;


    // PART B: ACADEMIC PERFORMANCE

    cout << "\n-------------------- 2. ACADEMIC PERFORMANCE --------------------" << endl;

    cout << "Mathematics:\t\t" << mathematics << endl;
    cout << "Physics:\t\t" << physics << endl;
    cout << "Chemistry:\t\t" << chemistry << endl;
    cout << "Programming:\t\t" << programming << endl;
    cout << "English:\t\t" << english << endl;

    cout << "Total marks obtained:\t" << total_marks_obtained << endl;
    cout << "Maximum possible marks: " << MAXIMUM_POSSIBLE_MARKS << endl;
    cout << "Average marks:\t\t" << average_marks << endl;
    cout << "Percentage:\t\t" << percentage << "%" << endl;
    cout << "Marks remaining:\t" << remaining_marks << endl;


    // PART C: COLLEGE FEE SUMMARY

    cout << "\n-------------------- 3. COLLEGE FEE SUMMARY --------------------" << endl;

    cout << "Tuition fee:\t\t" << tuition_fee << endl;
    cout << "Laboratory fee:\t\t" << laboratory_fee << endl;
    cout << "Examination fee:\t" << examination_fee << endl;
    cout << "Library fee:\t\t" << library_fee << endl;
    cout << "Hostel fee:\t\t" << hostel_fee << endl;

    cout << "Registration fee:\t" << REGISTRATION_FEE << endl;
    cout << "Student activity fee:\t" << STUDENT_ACTIVITY_FEE << endl;
    cout << "University fee:\t\t" << UNIVERSITY_FEE << endl;

    cout << "Academic fees:\t\t" << academic_fees << endl;
    cout << "Additional fees:\t" << additional_fees << endl;
    cout << "Total college fees:\t" << total_college_fees << endl;


    // PART D: MONTHLY EXPENSES

    cout << "\n-------------------- 4. MONTHLY EXPENSES --------------------" << endl;

    cout << "Food expenses:\t\t" << food_expenses << endl;
    cout << "Transportation:\t\t" << transportation_expenses << endl;
    cout << "Electricity:\t\t" << electricity_expenses << endl;
    cout << "Internet:\t\t" << internet_expenses << endl;
    cout << "Personal expenses:\t" << personal_expenses << endl;

    cout << "Total monthly expenses: " << monthly_expenses << endl;
    cout << "Total yearly expenses:\t" << yearly_expenses << endl;
    cout << "Average daily expenses:\t" << daily_expenses << endl;


    // PART E: FINANCIAL PLANNING

    cout << "\n-------------------- 5. FINANCIAL PLANNING --------------------" << endl;

    cout << "First-year college fees:\t" << total_college_fees << endl;

    cout << "First-year living expenses:\t" << yearly_expenses << endl;

    cout << "Total first-year requirement: " << first_year_requirement << endl;

    cout << "Family contribution:\t\t" << family_contribution << endl;

    cout << "Remaining amount:\t\t" << remaining_amount << endl;

    cout << "Monthly financial requirement: " << monthly_requirement << endl;


    // PART F: ADDITIONAL CALCULATIONS

    cout << "\n-------------------- 6. ADDITIONAL CALCULATIONS --------------------" << endl;

    cout << "Height in metres:\t" << height_in_metres << endl;

    cout << "Weight in tonnes:\t" << weight_in_tonnes << endl;

    cout << "(Monthly - daily expenses) * 10: " << additional_result << endl;


    cout << "\n==============================================================" << endl;
    cout << "                    END OF STUDENT REPORT                     " << endl;
    cout << "==============================================================" << endl;

    return 0;
}
