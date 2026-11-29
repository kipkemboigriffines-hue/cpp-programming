#include <iostream>
#include <fstream>
using namespace std;

// Structure for student information
struct Student {

    char name[50];

    char registrationNumber[30];

    int totalMarks;
};


int main() {

    Student student;

    // Open binary file for reading
    ifstream inputFile("results.dat", ios::binary);

    if (!inputFile) {

        cout << "Error opening results.dat!" << endl;

        return 1;
    }

    cout << "===== STUDENT EXAMINATION RESULTS =====\n";

    bool foundRecord = false;

    // Read records from the binary file
    while (inputFile.read(
        reinterpret_cast<char*>(&student),
        sizeof(Student))) {

        foundRecord = true;

        cout << "Student Name: "
             << student.name << endl;

        cout << "Total Marks: "
             << student.totalMarks << endl;

        cout << "-----------------------------\n";
    }

    inputFile.close();

    if (!foundRecord) {

        cout << "No student records found." << endl;
    }

    return 0;
}
