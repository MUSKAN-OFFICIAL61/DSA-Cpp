#include<iostream>
using namespace std;
 class Student{
    int marks;
    public:
    Marks(int m){
        marks = m;
    }
    void showmarks(){
        cout<<marks<<endl;
    }
    friend Marks operator --(m);
 };
 Marks operator --(Marks &){
    m.marks-=1;
    return m;
 }

 int main(){
    
 }
