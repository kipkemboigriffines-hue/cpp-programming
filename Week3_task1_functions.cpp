#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

string employeeName;
double basicSalary, overtimeHours, overtimeRate;
double overtimePay, netSalary;

// Function to enter employee details
void getEmployeeDetails() {
    cout << "Enter employee name: ";
    getline(cin, employeeName);

    cout << "Enter basic salary: ";
    cin >> basicSalary;

    cout << "Enter overtime hours: ";
    cin >> overtimeHours;

    cout << "Enter overtime rate per hour: ";
    cin >> overtimeRate;
}

// Function to calculate overtime pay
void calculateOvertimePay() {
    overtimePay = overtimeHours * overtimeRate;
}

// Function to calculate net salary
void calculateNetSalary() {
    netSalary = basicSalary + overtimePay;
}

// Function to display payslip
void displayPayslip() {
    cout << "\n===== EMPLOYEE PAYSLIP =====\n";
    cout << fixed << setprecision(2);

    cout << "Employee Name: " << employeeName << endl;
    cout << "Basic Salary: " << basicSalary << endl;
    cout << "Overtime Hours: " << overtimeHours << endl;
    cout << "Overtime Pay: " << overtimePay << endl;
    cout << "Net Salary: " << netSalary << endl;
}

int main() {
    getEmployeeDetails();
    calculateOvertimePay();
    calculateNetSalary();
    displayPayslip();

    return 0;
}
