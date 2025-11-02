// Library Management System by - Navdeep Singh (Navvy)

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
 
class Library {
public:
    void addBook() {
        ofstream fout("library.txt", ios::app);
        int id;
        string title, author;
 
        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        fout << "Book ID: " << id << " | Title: " << title << " | Author: " << author << " | Status: Available\n";
        fout.close();
        cout << "Book added successfully!\n";
    }
 
    void issueBook() {
        ofstream fout("library.txt", ios::app);
        int id;
        string user;
 
        cout << "\nEnter Book ID to issue: ";
        cin >> id;
        cin.ignore();
        cout << "Enter User Name: ";
        getline(cin, user);
        fout << "Book ID: " << id << " | Issued to: " << user << endl;
        fout.close();
        cout << "Book issued successfully!\n";
    }
 
    void displayBooks() {
        ifstream fin("library.txt");
        if (!fin) {
            cout << "\nNo records found. The library file doesn't exist yet.\n";
            return;
        }
        string line;
        cout << "\n------ Library Records ------\n";
        while (getline(fin, line)) {
            cout << line << endl;
        }
        cout << "-----------------------------\n";
        fin.close();
    }
};
 
int main() {
    Library lib;
    int choice;
 
    while (true) {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Issue Book\n";
        cout << "3. Display Books\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
 
        if (choice == 1) {
            lib.addBook();
        }
        else if (choice == 2) {
            lib.issueBook();
        }
        else if (choice == 3) {
            lib.displayBooks();
        }
        else if (choice == 4) {
            cout << "Exiting program...\n";
            return 0;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
