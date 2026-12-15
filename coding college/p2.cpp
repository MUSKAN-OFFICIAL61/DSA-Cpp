#include <iostream>
using namespace std;

class Muskan
{
private:
    int salary = 9000;
public:
    friend void Nandni(Muskan m);
};
void Nandni(Muskan m)
{
    cout << "Muskan Salary: " << m.salary << endl;
}
int main()
{
    Muskan m;
    Nandni(m);
    return 0;
}

