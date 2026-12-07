
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void displayDetails() {
        cout << "Shape Details" << endl;
    }
};

class Circle : public Shape {
public:
    void displayDetails() override {
        cout << "This is a Circle" << endl;
        cout << "Area: " << 3.14 * 5 * 5 << endl;
    }
};

class Rectangle : public Shape {
public:
    void displayDetails() override {
        cout << "This is a Rectangle" << endl;
        cout << "Area: " << 10 * 5 << endl;
    }
};

int main() {
    Circle c1;
    Rectangle r1;

    Shape *s[2];

    s[0] = &c1;
    s[1] = &r1;

    for (int i = 0; i < 2; i++) {
        s[i]->displayDetails();
        cout << endl;
    }

    return 0;
}

// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ g++ ShapePolymorphism.cpp -o ShapePolymorphism
// ./ShapePolymorphism
// This is a Circle
// Area: 78.5

// This is a Rectangle
// Area: 50

// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ 


