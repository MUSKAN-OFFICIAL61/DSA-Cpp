#include <iostream>
#include <memory>
using namespace std;

int main()
{
    unique_ptr<int> a(new int(10));
    cout << "Unique: " << *a << endl;

    shared_ptr<int> b(new int(20));
    shared_ptr<int> c = b;

    cout << "Shared: " << *b << endl;
    cout << "Shared: " << *c << endl;

    cout << "Count: " << b.use_count();

    return 0;
}