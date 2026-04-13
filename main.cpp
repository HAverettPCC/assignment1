// ------------- FILE HEADER -------------
// Author ✅:
// Assignment ✅:
// Date ✅:
// Citations:

// ------------- ZYBOOKS SCORES -------------
// Chapter ✅:
// Participation ✅:
// Challenge ✅:
// Labs ✅:

// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅:
// Links (Optional):

// ------------- DESIGN DOCUMENT -------------
// A. INPUT ✅:
// B. OUTPUT ✅:
// C. CALCULATIONS ✅:
// D. LOGIC and ALGORITHMS ✅:
//    (Optional) flow chart link or file name:

// ------------- TESTING -------------
// PASS ALL GIVEN SAMPLE RUN TESTS ✅:
// (Optional) Additional tests count:

// ------------- CODE -------------
#include <iostream>

using namespace std;

// Function prototypes (if any)

// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char *argv[])
{
  cout << "Welcome to my Weekly Payroll program!!";
  cout << "Enter your employee ID number (numbers only):";
  int idnum;
  cin >> idnum;
  cout << "Enter number of hours worked (whole numbers):";
  int hoursWorked;
  cin >> hoursWorked;
  cout << "Enter the hourly rate:";
  int hourlyWage;
  cin >> hourlyWage;
  cout << "Enter the federal withholding rate:";
  int fedHold;
  cin >> fedHold;

  int grossWeek = hoursWorked * hourlyWage;
  int taxTime = grossWeek * (fedHold / 100.0);
  int netWeek = grossWeek - taxTime;

  cout << "Your Payroll Summary:" << endl;
  cout << "Total Gross Pay: $" << grossWeek << endl;
  cout << "Federal Tax Withholding: $" << taxTime << endl;
  cout << "Net Pay: $" << netWeek << endl;
  cout << "Thank you for using my Weekly Payroll program!!" << endl;
  return 0;
}

// Function implementations (if any)

// ------------- DESIGN -------------
/*
Program Name: Wage converter

Program Description: uses user input to determine gross, net, and withheld wages

Design:
A. INPUT
int idNum = 0;
int hoursWorked = 0;
int hourlyWage = 0;
int fedHold = 0;

B. OUTPUT
int grossWeek = 0;
int taxTime = 0;
int netWeek = 0;

C. CALCULATIONS
grossWeek = hoursWorked * hourlyWage;
taxTime = grossWeek * (fedHold / 100);
netWeek = grossWeek - taxTime

D. LOGIC and ALGORITHMS
ChatGPT version. https://chatgpt.com/share/69dc8b5c-c740-83e8-93cd-3c9a29c206e9

DISPLAY “Welcome to my Weekly Payroll program!!”
DISPLAY “Enter your employee ID number (numbers only):”
INPUT idNum
DISPLAY “Enter number of hours worked (whole numbers):”
INPUT hoursWorked
DISPLAY “Enter the hourly rate:”
INPUT hourlyWage
DISPLAY “Enter the federal withholding rate:”
INPUT fedHold
DECLARE fedPerc
SET fedPerc = fedHold / 100
DECLARE grossWeek
SET grossWeek = hourlyWage * hoursWorked
DECLARE taxTime
SET taxTime = grossWeek * fedPerc
DECLARE netWeek
SET netWeek = grossWeek - taxTime
DISPLAY “Your Payroll Summary:”
DISPLAY “Total Gross Pay: $” grossWeek
DISPLAY “Federal Tax Withholding: $” taxTime
DISPLAY “Net Pay: $” netWeek



SAMPLE RUNS

Welcome to my Weekly Payroll program!!
Enter your employee ID number (numbers only): 34567
Enter number of hours worked (whole numbers): 40
Enter the hourly rate: 17
Enter the federal withholding rate: 15

Your Payroll Summary:
Total Gross Pay: $680
Federal Tax Withholding: $102
Net Pay: $578


14:30
Thank you for using my Weekly Payroll program!!
Welcome to my Weekly Payroll program!!
Enter your employee ID number (numbers only): 12345
Enter number of hours worked (whole numbers): 30
Enter the hourly rate: 22
Enter the federal withholding rate: 10

Your Payroll Summary:
Total Gross Pay: $660
Federal Tax Withholding: $66
Net Pay: $594

Thank you for using my Weekly Payroll program!!

Read the employee ID number (an int) from the user
Read the number of hours worked (an int) from the user
Read the hourly rate (an int) from the user
Read the federal withholding rate (an int, e.g., 10)
You must read one input per line. Please see the sample run below. This is part of the required coding construct.
Your program should calculate the total gross pay, the Income Tax Withholding, and the net pay.
First calculate the total gross pay from the hours worked and the hourly rate inputs.
Then calculate the Federal Tax withholding using the gross pay and the federal withholding rate.
Then calculate the Net Pay by subtracting the federal tax withholding from the gross pay.
Output the following::
-Total Gross Pay
-Federal Tax Withholding
-Net Pay


*/
