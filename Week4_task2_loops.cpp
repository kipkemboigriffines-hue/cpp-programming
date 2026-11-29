#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double balance, withdrawal;

    cout << "Enter account balance: ";
    cin >> balance;

    // Repeat withdrawals while balance is above zero
    while (balance > 0) {

        cout << "\nCurrent Balance: " << balance << endl;

        cout << "Enter withdrawal amount: ";
        cin >> withdrawal;

        if (withdrawal <= 0) {
            cout << "Enter a valid withdrawal amount.\n";
            continue;
        }

        if (withdrawal > balance) {
            cout << "Insufficient balance. Transaction stopped.\n";
            break;
        }

        balance = balance - withdrawal;

        cout << "Withdrawal successful.\n";
        cout << "Remaining Balance: " << balance << endl;
    }

    if (balance == 0) {
        cout << "Your account balance is zero.\n";
    }

    return 0;
}
