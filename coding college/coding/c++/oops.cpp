#include <iostream>
#include <string>
using namespace std;

class Teacher{
private:
      double salary;
public:
    string name;
    string department;
    string subject;
void setsalary (double s){
    salary =s;
}
    
};

int main(){
Teacher t1;
t1.name="Muskan";
t1.department="cse";
t1.subject="Mechanical";
// t1.s="2.500000";

cout<<t1.name<<endl;
cout<<t1.department<<endl;
cout<<t1.subject<<endl;
/

return 0;
}