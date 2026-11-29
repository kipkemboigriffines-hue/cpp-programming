#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {

protected:
    string brand;
    int yearOfManufacture;

public:

    void inputVehicle() {

        cout << "Enter vehicle brand: ";
        getline(cin >> ws, brand);

        cout << "Enter year of manufacture: ";
        cin >> yearOfManufacture;
    }

    void displayVehicle() {

        cout << "Brand: " << brand << endl;

        cout << "Year of Manufacture: "
             << yearOfManufacture << endl;
    }
};


// Derived class
class Car : public Vehicle {

private:
    int numberOfDoors;
    double engineCapacity;

public:

    void inputCar() {

        inputVehicle();

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity (cc): ";
        cin >> engineCapacity;
    }

    void displayCar() {

        displayVehicle();

        cout << "Number of Doors: "
             << numberOfDoors << endl;

        cout << "Engine Capacity: "
             << engineCapacity << " cc" << endl;
    }
};


int main() {

    Car car;

    cout << "===== ENTER CAR DETAILS =====\n";

    car.inputCar();

    cout << "\n===== CAR INFORMATION =====\n";

    car.displayCar();

    return 0;
}
