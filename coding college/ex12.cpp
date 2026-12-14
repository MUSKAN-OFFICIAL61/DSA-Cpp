#include <iostream>
using namespace std;

class A
{
public:
    int x;

    A(int n)
    {
        x = n;
    }

    void operator-()
    {
        x = -x;
    }

    A operator+(A obj)
    {
        return A(x + obj.x);
    }
};

int main()
{
    A a(10), b(20);

    -a;
    cout << "Unary: " << a.x << endl;

    A c = a + b;
    cout << "Binary: " << c.x;

    return 0;
}