#include <iostream>
using namespace std;

class Base{
    public:
    void virtual  display() = 0;
};

class derived : public Base {
    public:
    void display(){
        cout<<"inside derived";
    }
};

int main (){
    Base *p;
derived d;
p = &d;
p-> display();
}