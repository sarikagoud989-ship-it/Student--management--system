#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int rollNo;
    char name[50];
    float marks;

    void addStudent() {
        cout << "\nEnter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayStudent() {
        cout << "\nRoll Number : " << rollNo;
        cout << "\nName        : " << name;
        cout << "\nMarks       : " << marks << endl;
    }
};

void addRecord() {
    Student s;
    ofstream file("students.dat", ios::binary | ios::app);

    s.addStudent();
    file.write((char*)&s, sizeof(s));

    file.close();

    cout << "\nStudent Record Added Successfully!\n";
}

void displayRecord() {
    Student s;
    ifstream file("students.dat", ios::binary);

    cout << "\n----- Student Records -----\n";

    while (file.read((char*)&s, sizeof(s))) {
        s.displayStudent();
        cout << "---------------------------\n";
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addRecord();
                break;

            case 2:
                displayRecord();
                break;

            case 3:
                cout << "\nProgram Exited.";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 3);

    return 0;
}
