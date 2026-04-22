#include <iostream>
#include <fstream>
using namespace std;

// Function to add student
void addStudent() {
    ofstream outFile("students.txt", ios::app);

    if (!outFile) {
        cerr << "Error: Unable to open file for writing!\n";
        return;
    }

    string name;
    int age;

    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter student age: ";
    cin >> age;

    outFile << name << " " << age << endl;

    cout << "Student added successfully!\n";

    outFile.close();
}

// Function to view all students
void viewStudents() {
    ifstream inFile("students.txt");

    if (!inFile) {
        cerr << "Error: File not found!\n";
        return;
    }

    string name;
    int age;

    cout << "\n--- Student Records ---\n";

    while (inFile >> name >> age) {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    if (inFile.bad()) {
        cerr << "Error while reading file!\n";
    }

    inFile.close();
}

// Function to search student
void searchStudent() {
    ifstream inFile("students.txt");

    if (!inFile) {
        cerr << "Error: File not found!\n";
        return;
    }

    string searchName, name;
    int age;
    bool found = false;

    cout << "Enter name to search: ";
    cin >> searchName;

    while (inFile >> name >> age) {
        if (name == searchName) {
            cout << "Student Found!\n";
            cout << "Name: " << name << ", Age: " << age << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found!\n";
    }

    inFile.close();
}

int main() {
    int choice;

    do {
        cout << "\n===== Student Record System =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Handle invalid input
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}