#include <iostream>
using namespace std;

const double PI = 3.14159;

// Abstract class
class Shape {

public:

    // Pure virtual function
    virtual double calculateArea() = 0;

    virtual ~Shape() {}
};


// Derived class Circle
class Circle : public Shape {

private:
    double radius;

public:

    Circle(double r) {

        radius = r;
    }

    double calculateArea() override {

        return PI * radius * radius;
    }
};


// Derived class Rectangle
class Rectangle : public Shape {

private:
    double length;
    double width;

public:

    Rectangle(double l, double w) {

        length = l;
        width = w;
    }

    double calculateArea() override {

        return length * width;
    }
};


int main() {

    Circle circle(7);

    Rectangle rectangle(10, 5);

    Shape* pointer;

    pointer = &circle;

    cout << "Area of Circle: "
         << pointer->calculateArea() << endl;

    pointer = &rectangle;

    cout << "Area of Rectangle: "
         << pointer->calculateArea() << endl;

    return 0;
}
