#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string employeeName;
    double basicSalary, bonus, totalSalary;

    // Loop for five employees
    for (int i = 1; i <= 5; i++) {

        cout << "\nEnter details for Employee " << i << endl;

        cout << "Enter employee name: ";
        getline(cin >> ws, employeeName);

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        // Calculate bonus
        bonus = 0.05 * basicSalary;

        // Calculate total salary
        totalSalary = basicSalary + bonus;

        cout << fixed << setprecision(2);

        cout << "\n===== EMPLOYEE REPORT =====\n";
        cout << "Name: " << employeeName << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << totalSalary << endl;
    }

    return 0;
}
