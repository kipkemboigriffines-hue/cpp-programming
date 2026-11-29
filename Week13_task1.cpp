#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    string bookTitle;

    // Open the file in append mode
    ofstream outputFile("borrowed_books.txt", ios::app);

    if (!outputFile) {

        cout << "Error opening file!" << endl;

        return 1;
    }

    cout << "Enter the borrowed book title: ";
    getline(cin, bookTitle);

    // Write book title into the file
    outputFile << bookTitle << endl;

    // Close the file
    outputFile.close();

    cout << "Book title successfully stored!" << endl;

    return 0;
}
