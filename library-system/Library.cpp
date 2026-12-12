
#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Abstract Base Class
class LibraryItem {
private:
    string title;
    string author;
    string dueDate;

public:
    LibraryItem(string t, string a) {
        title = t;
        author = a;
        dueDate = "Not Assigned";
    }

    // Getters
    string getTitle() const {
        return title;
    }

    string getAuthor() const {
        return author;
    }

    string getDueDate() const {
        return dueDate;
    }

    // Setters
    void setTitle(string t) {
        title = t;
    }

    void setAuthor(string a) {
        author = a;
    }

    void setDueDate(string d) {
        dueDate = d;
    }

    // Pure Virtual Functions
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() const = 0;

    virtual ~LibraryItem() {}
};

// Derived Class - Book
class Book : public LibraryItem {
public:
    Book(string t, string a) : LibraryItem(t, a) {}

    void checkOut() override {
        cout << "Book checked out successfully!" << endl;

        string date;
        cout << "Enter due date: ";
        cin >> date;

        setDueDate(date);
    }

    void returnItem() override {
        cout << "Book returned successfully!" << endl;
        setDueDate("Not Assigned");
    }

    void displayDetails() const override {
        cout << "Book: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
    }
};

// Derived Class - DVD
class DVD : public LibraryItem {
public:
    DVD(string t, string a) : LibraryItem(t, a) {}

    void checkOut() override {
        cout << "DVD checked out successfully!" << endl;
    }

    void returnItem() override {
        cout << "DVD returned successfully!" << endl;
    }

    void displayDetails() const override {
        cout << "DVD: " << getTitle() << endl;
        cout << "Director: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
    }
};

// Main Function
int main() {

    const int MAX_ITEMS = 50;

    LibraryItem* libraryItems[MAX_ITEMS];

    int count = 0;
    int choice;

    try {
        do {
            cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====" << endl;
            cout << "1. Add Book" << endl;
            cout << "2. Add DVD" << endl;
            cout << "3. Display All Items" << endl;
            cout << "4. Search Item" << endl;
            cout << "5. Check Out Item" << endl;
            cout << "6. Return Item" << endl;
            cout << "7. Exit" << endl;

            cout << "Enter your choice: ";
            cin >> choice;

            if (choice == 1 || choice == 2) {

                if (count >= MAX_ITEMS) {
                    throw runtime_error("Library is full!");
                }

                string title, author;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter title: ";
                getline(cin, title);

                cout << "Enter author/director: ";
                getline(cin, author);

                if (title.empty() || author.empty()) {
                    throw runtime_error("Title and author cannot be empty!");
                }

                if (choice == 1) {
                    libraryItems[count] = new Book(title, author);
                    cout << "Book added successfully!" << endl;
                }
                else {
                    libraryItems[count] = new DVD(title, author);
                    cout << "DVD added successfully!" << endl;
                }

                count++;
            }

            else if (choice == 3) {

                if (count == 0) {
                    cout << "No items available!" << endl;
                }

                for (int i = 0; i < count; i++) {
                    cout << "\nItem " << i + 1 << endl;
                    libraryItems[i]->displayDetails();
                }
            }

            else if (choice == 4) {

                string searchTitle;
                bool found = false;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter title to search: ";
                getline(cin, searchTitle);

                for (int i = 0; i < count; i++) {

                    if (libraryItems[i]->getTitle() == searchTitle) {
                        libraryItems[i]->displayDetails();
                        found = true;
                    }
                }

                if (!found) {
                    cout << "Item not found!" << endl;
                }
            }

            else if (choice == 5 || choice == 6) {

                int number;

                cout << "Enter item number: ";
                cin >> number;

                if (number < 1 || number > count) {
                    throw runtime_error("Invalid item number!");
                }

                if (choice == 5) {
                    libraryItems[number - 1]->checkOut();
                }
                else {
                    libraryItems[number - 1]->returnItem();
                }
            }

            else if (choice == 7) {
                cout << "Thank you for using Library System!" << endl;
            }

            else {
                cout << "Invalid choice!" << endl;
            }

        } while (choice != 7);
    }

    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    // Delete dynamically allocated memory
    for (int i = 0; i < count; i++) {
        delete libraryItems[i];
    }

    return 0;
}



// ===== LIBRARY MANAGEMENT SYSTEM =====
// 1. Add Book
// 2. Add DVD
// 3. Display All Items
// 4. Search Item
// 5. Check Out Item
// 6. Return Item
// 7. Exit

// Enter your choice: 1
// Enter title: C++ Programming
// Enter author/director: E Balagurusamy
// Book added successfully!

// Enter your choice: 2
// Enter title: Avengers
// Enter author/director: Marvel
// DVD added successfully!


// Enter your choice: 3

// Item 1
// Book: C++ Programming
// Author: E Balagurusamy
// Due Date: Not Assigned

// Item 2
// DVD: Avengers
// Director: Marvel
// Due Date: Not Assigned


// Enter your choice: 5
// Enter item number: 1

// Book checked out successfully!
// Enter due date: 20-12-2026

// Enter your choice: 4
// Enter title to search: Avengers

// DVD: Avengers
// Director: Marvel
// Due Date: Not Assigned
