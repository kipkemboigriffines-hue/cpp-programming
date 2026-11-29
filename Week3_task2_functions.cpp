#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

string customerName;
double unitsConsumed;
double bill, discount, finalAmount;

const double RATE_PER_UNIT = 50.0;

// Function to enter customer details
void getCustomerDetails() {
    cout << "Enter customer name: ";
    getline(cin, customerName);

    cout << "Enter units consumed: ";
    cin >> unitsConsumed;
}

// Function to calculate water bill
void calculateBill() {
    bill = unitsConsumed * RATE_PER_UNIT;
}

// Function to apply discount
void applyDiscount() {
    if (unitsConsumed > 100) {
        discount = bill * 0.10;
    }
    else {
        discount = 0;
    }

    finalAmount = bill - discount;
}

// Function to display bill
void displayBill() {
    cout << "\n===== WATER BILL =====\n";
    cout << fixed << setprecision(2);

    cout << "Customer Name: " << customerName << endl;
    cout << "Units Consumed: " << unitsConsumed << endl;
    cout << "Bill Before Discount: " << bill << endl;
    cout << "Discount: " << discount << endl;
    cout << "Final Amount: " << finalAmount << endl;
}

int main() {
    getCustomerDetails();
    calculateBill();
    applyDiscount();
    displayBill();

    return 0;
}
