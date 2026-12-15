#include <iostream>
using namespace std;

class Student {
    int roll;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll No: " << roll
             << ", Name: " << name
             << ", Marks: " << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student *students = new Student[n];

    Student *ptr = students;

    cout << "\nEnter student details:\n";

    for (int i = 0; i < n; i++) {
        (ptr + i)->input();
    }

    cout << "\nStudent Details:\n";

    for (int i = 0; i < n; i++) {
        (ptr + i)->display();
    }

    delete[] students;

    return 0;
}