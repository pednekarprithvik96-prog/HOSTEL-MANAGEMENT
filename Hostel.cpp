#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int roll;
    int room;
    string department;
    string feesStatus;

    void input() {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter Room Number: ";
        cin >> room;
        cout << "Enter Department: ";
        cin >> department;
        cout << "Fees Status (Paid/Pending): ";
        cin >> feesStatus;
    }

    void display() {
        cout << "\n--- Student Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll << endl;
        cout << "Room No: " << room << endl;
        cout << "Department: " << department << endl;
        cout << "Fees Status: " << feesStatus << endl;
    }
};

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}
