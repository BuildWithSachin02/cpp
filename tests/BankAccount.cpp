
#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(int acc, double bal, string name) {
        accountNumber = acc;
        balance = bal;
        ownerName = name;
    }

    void credit(double amount) {
        balance += amount;
        cout << "Amount Credited: " << amount << endl;
    }

    void debit(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount Debited: " << amount << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void displayBalance() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b1(101, 5000, "Sachin");

    b1.displayBalance();

    b1.credit(2000);
    b1.debit(1000);

    cout << endl;

    b1.displayBalance();

    return 0;
}

// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ g++ BankAccount.cpp -o BankAccount
// ./BankAccount
// Account Number: 101
// Owner Name: Sachin
// Balance: 5000
// Amount Credited: 2000
// Amount Debited: 1000

// Account Number: 101
// Owner Name: Sachin
// Balance: 6000
// sachin@sachin-Vivobook-ASUSLaptop-M1502YA-M1502YA:/data/sachin2026/learning-projects/c++/tests$ 
