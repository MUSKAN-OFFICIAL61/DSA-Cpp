#include <iostream>
using namespace std;
class Employe{
    public:
    int id;
    string name;
    void show(){  
    cout<<" Employe id - "<<id<< endl;
    cout<<"Name of Employe- "<<name;
    }
};
int main (){
    Employe s;
    s.id= 6;
    s.name = "Muskan";
    s.show();
    return 0;
}
