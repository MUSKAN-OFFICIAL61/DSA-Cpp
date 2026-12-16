                                                              //unit-1
//     Monolithic : In monolithic programming, the entire program is written as a single large block of code, generally inside one main program.
//         ↓
//     Pocedural    : To overcome the limitations of monolithic programming, programs were divided into procedures or functions.
//         ↓
//     Structured   : Structured programming organizes a program using well-defined logical control structures.
//         ↓
//   Object-Oriented : Object-Oriented Programming is a programming paradigm in which a program is organized around objects and classes.

//           Example : 
// Student
//    │
//    ├── Data
//    │    ├── name
//    │    └── marks
//    │
//    └── Functions
//         └── display()


                          //Structured Programming vs Object-Oriented Development

//           🔹 Structured Programming                                                      🔹 Object-Oriented Development              .
                                                                                          
           
// Structured programming is a programming approach in which a program             Object-oriented development is an approach in which software
// is divided into well-defined logical structures and functions using             is designed using objects and classes that combine
// sequence, selection, and iteration.                                             data and functions into a single unit.
                                                                                       
#include <iostream>
using namespace std;

int balance = 5000;

void withdraw(int amount) {
    balance = balance - amount;
}

void displayBalance() {
    cout << "Balance = " << balance;
}

int main() {

    withdraw(1000);
    displayBalance();

    return 0;
}

// CLASS - A class is a user-defined data type that groups data members and member functions into a single unit.

class Student           // Class
{
public:
    string name;  // Data Members
    int marks;
                                   
    void display()  // Data Function
    {
        cout << name << " " << marks;
    }
};

// OBJECT - An object is an instance of a class that represents a real-world entity and has its own data and can access 
// the functions defined in the class.

s1.name = "Muskan";
s1.marks = 90;

s2.name = "Rahul";
s2.marks = 85;

                                                     // COMPLETE PROGRAM

#include <iostream>
using namespace std;

class Student
{
public:

    string name;
    int marks;

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;

    s1.name = "Muskan";
    s1.marks = 90;

    s1.display();

    return 0;
}

                                           // Multiple Objects
class Student
{
public:
    string name;
    int marks;
};

int main()
{
    Student s1;
    Student s2;
    Student s3;

    s1.name = "Muskan";
    s2.name = "Rahul";
    s3.name = "Aman";
}

// A class is a user-defined data type that combines data members and member functions into a single unit. 
// It acts as a blueprint for creating objects. An object is an instance of a class and represents an actual entity.
// Multiple objects can be created from a single class.
                                            
    //            CLASS
    //              ↓     
    //         ┌──────────┐
    //         │ Student  │
    //         │ name     │
    //         │ marks    │
    //         │ display()│
    //         └────┬─────┘
    //              │
    //      ┌───────┼───────┐
    //      ↓       ↓       ↓
    //     s1       s2      s3
    //    Object   Object   Object

//     🔹 Scope Resolution Operator ::

// The scope resolution operator :: is used to specify the scope to which a particular member, function, or
// variable belongs.

#include <iostream>
using namespace std;

class Student
{
public:
    string name;

    void display();
};

void Student::display()
{
    cout << "Name: " << name << endl;
}

int main()
{
    Student s1;

    s1.name = "Muskan";
    s1.display();

    return 0;
}

 //      :: with Global Variable

 #include <iostream>
using namespace std;

int x = 100;

int main()
{
    int x = 50;

    cout << x << endl;
    cout << ::x << endl;

    return 0;
}

//   🔹 Reference Variable 

// A reference variable is an alternative name or alias for an existing variable.

#include <iostream>
using namespace std;

void change(int &x)
{
    x = 100;
}

int main()
{
    int a = 10;

    change(a);

    cout << a;

    return 0;
}

