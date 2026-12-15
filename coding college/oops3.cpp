#include <iostream>
using namespace std;

class A
{
    int x;

public:
    A(int a)
    {
        x = a;
    }

    A operator+(A obj)
    {
        return A(x + obj.x);
    }

    void display()
    {
        cout << x;
    }
};

int main()
{
    A a1(10), a2(20);

    A a3 = a1 + a2;

    a3.display();

    cout<<intmarks<<endl<<extmarks;
    marks 
    return 0;
}