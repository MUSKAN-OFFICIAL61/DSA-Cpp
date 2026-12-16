#include <iostream>
using namespace std;
class Person {
public:
    string name;
    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
    }
};
class Student : public Person {
public:
    int roll;
    void getStudent() {
        cout << "Enter roll number: ";
        cin >> roll;
    }
};
class Result : public Student {
public:
    int marks;
    void getResult() {
        cout << "Enter marks: ";
        cin >> marks;
    }
    void display() {
        cout << "Student Details"<<endl;
        cout << "Name: " << name<<endl;
        cout << "Roll Number: " << roll<<endl;
        cout << "Marks: " << marks<<endl;
    }
};
int main() {
    Result s;
    s.getPerson();
    s.getStudent();
    s.getResult();
    s.display();
    return 0;
}