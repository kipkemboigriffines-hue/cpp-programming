#include <iostream>
#include <string>
using namespace std;

// Abstract base class
class MedicalStaff {

protected:
    string staffName;
    string staffID;

public:

    MedicalStaff(string name, string id) {

        staffName = name;
        staffID = id;
    }

    // Display staff details
    void displayDetails() {

        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    // Pure virtual function
    virtual double calculateSalary() = 0;

    virtual ~MedicalStaff() {}
};


// Derived class Doctor
class Doctor : public MedicalStaff {

private:
    double basicSalary;
    double allowance;

public:

    Doctor(string name, string id,
           double salary, double extra)
        : MedicalStaff(name, id) {

        basicSalary = salary;
        allowance = extra;
    }

    double calculateSalary() override {

        return basicSalary + allowance;
    }
};


// Derived class Nurse
class Nurse : public MedicalStaff {

private:
    double basicSalary;
    double overtimePay;

public:

    Nurse(string name, string id,
          double salary, double overtime)
        : MedicalStaff(name, id) {

        basicSalary = salary;
        overtimePay = overtime;
    }

    double calculateSalary() override {

        return basicSalary + overtimePay;
    }
};


int main() {

    Doctor doctor("Dr. Amina", "DOC101", 80000, 15000);

    Nurse nurse("Nurse Brian", "NUR202", 45000, 5000);

    MedicalStaff* pointer;

    cout << "===== DOCTOR DETAILS =====\n";

    pointer = &doctor;

    pointer->displayDetails();

    cout << "Doctor Salary: "
         << pointer->calculateSalary() << endl;


    cout << "\n===== NURSE DETAILS =====\n";

    pointer = &nurse;

    pointer->displayDetails();

    cout << "Nurse Salary: "
         << pointer->calculateSalary() << endl;

    return 0;
}
