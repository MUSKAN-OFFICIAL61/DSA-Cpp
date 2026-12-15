#include <iostream>
using namespace std;

inline int cube(int n)
{
    return n * n * n;
}
int main()
{
    int a = 9;
    cout << "Cube of " << a << " = " << cube(a) << endl;
    return 0;
}