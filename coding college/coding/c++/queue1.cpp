#include<iostream>
using namespace std;

void main(){
    void fun();
    int y;
    fun();
}

void fun(){
    static int x;
    cout<<x;
}