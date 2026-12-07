
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};

class Car : public Vehicle {
public:
    void startEngine() override {
        cout << "Car engine started" << endl;
    }

    void drive() override {
        cout << "Car is driving" << endl;
    }
};

class Bike : public Vehicle {
public:
    void startEngine() override {
        cout << "Bike engine started" << endl;
    }

    void drive() override {
        cout << "Bike is driving" << endl;
    }
};

int main() {
    Car c1;
    Bike b1;

    Vehicle *v[2];

    v[0] = &c1;
    v[1] = &b1;

    for (int i = 0; i < 2; i++) {
        v[i]->startEngine();
        v[i]->drive();
        cout << endl;
    }

    return 0;
}

// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ g++ Vehicle.cpp -o Vehicle
// ./Vehicle
// Car engine started
// Car is driving

// Bike engine started
// Bike is driving

// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ 

