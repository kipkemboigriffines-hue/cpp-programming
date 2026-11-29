#include <iostream>
#include <iomanip>
using namespace std;

class Payment {

public:

    // Cash payment
    void processPayment(int amount) {

        cout << "Cash Payment: "
             << amount << endl;
    }

    // Card payment
    void processPayment(double amount, double fee) {

        double total = amount + fee;

        cout << "Card Payment: "
             << total << endl;
    }

    // Mobile payment
    void processPayment(double amount, double fee,
                        double discount) {

        double total = amount + fee - discount;

        cout << "Mobile Payment: "
             << total << endl;
    }
};


int main() {

    Payment payment;

    cout << fixed << setprecision(2);

    cout << "===== PAYMENT SYSTEM =====\n";

    payment.processPayment(1000);

    payment.processPayment(1500.0, 50.0);

    payment.processPayment(2000.0, 30.0, 100.0);

    return 0;
}
