
#include <iostream>
using namespace std;

class Laptop {
private:
    string name;
    int price;
    string processor;

public:
    Laptop(string n, int p, string pro) {
        name = n;
        price = p;
        processor = pro;
    }

    void display() {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};

int main() {
    Laptop l1("HP", 50000, "Intel i5");
    Laptop l2("Dell", 60000, "Intel i7");

    l1.display();

    cout << endl;

    l2.display();

    return 0;
}



// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ g++ LaptopClass.cpp -o Laptop
// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ ./Laptop
// Laptop Name: HP
// Price: 50000
// Processor: Intel i5

// Laptop Name: Dell
// Price: 60000
// Processor: Intel i7
// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ 



