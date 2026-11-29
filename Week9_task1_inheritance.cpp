#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {

protected:
    string name;
    int age;

public:

    void inputPerson() {

        cout << "Enter name: ";
        getline(cin >> ws, name);

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() {

        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


// Derived class
class Student : public Person {

private:
    string admissionNumber;
    string className;

public:

    void inputStudent() {

        inputPerson();

        cout << "Enter admission number: ";
        cin >> admissionNumber;

        cout << "Enter class: ";
        getline(cin >> ws, className);
    }

    void displayStudent() {

        displayPerson();

        cout << "Admission Number: "
             << admissionNumber << endl;

        cout << "Class: " << className << endl;
    }
};


int main() {

    Student student;

    cout << "===== ENTER STUDENT DETAILS =====\n";

    student.inputStudent();

    cout << "\n===== STUDENT INFORMATION =====\n";

    student.displayStudent();

    return 0;
}
