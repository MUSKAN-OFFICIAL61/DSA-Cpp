#include <iostream>
using namespace std;

void show()
{
    static int x = 0;
    x++;
    cout << x << endl;
}
int main()
{
    show();
    show();
    show();
    return 0;
}