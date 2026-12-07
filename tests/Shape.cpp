
#include <iostream>
using namespace std;

class Shape {
private:
    string color;
    double area;

public:
    void setColor(string c) {
        color = c;
    }

    string getColor() {
        return color;
    }

    void setArea(double a) {
        area = a;
    }

    double getArea() {
        return area;
    }
};

class Circle : public Shape {
public:
    void calculateArea(double radius) {
        setArea(3.14 * radius * radius);
    }
};

class Rectangle : public Shape {
public:
    void calculateArea(double length, double width) {
        setArea(length * width);
    }
};

int main() {
    Circle c1;
    c1.setColor("Red");
    c1.calculateArea(5);

    cout << "Circle Color: " << c1.getColor() << endl;
    cout << "Circle Area: " << c1.getArea() << endl;

    cout << endl;

    Rectangle r1;
    r1.setColor("Blue");
    r1.calculateArea(10, 5);

    cout << "Rectangle Color: " << r1.getColor() << endl;
    cout << "Rectangle Area: " << r1.getArea() << endl;

    return 0;
}


// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ g++ Shape.cpp -o Shape
// ./Shape
// Circle Color: Red
// Circle Area: 78.5

// Rectangle Color: Blue
// Rectangle Area: 50
// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ 


