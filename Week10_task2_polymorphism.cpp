#include <iostream>
using namespace std;

// Base class
class Shape {

public:

    virtual void draw() {

        cout << "Drawing a Shape" << endl;
    }

    virtual ~Shape() {}
};


// Derived class Circle
class Circle : public Shape {

public:

    void draw() override {

        cout << "Drawing Circle" << endl;
    }
};


// Derived class Rectangle
class Rectangle : public Shape {

public:

    void draw() override {

        cout << "Drawing Rectangle" << endl;
    }
};


// Derived class Triangle
class Triangle : public Shape {

public:

    void draw() override {

        cout << "Drawing Triangle" << endl;
    }
};


int main() {

    Circle circle;
    Rectangle rectangle;
    Triangle triangle;

    Shape* pointer;

    pointer = &circle;
    pointer->draw();

    pointer = &rectangle;
    pointer->draw();

    pointer = &triangle;
    pointer->draw();

    return 0;
}
