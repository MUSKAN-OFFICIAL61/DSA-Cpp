// // create a base class shape and derived class circle , both with non-virtual function draw(). show that which function,
// // compiler will call due to early binding in derived class...

// #include <iostream>
// using namespace std;

// class Shape {
// public:
//     void draw() {
//         cout << "Drawing Shape" << endl;
//     }
// };

// class Circle : public Shape {
// public:
//     void draw() {
//         cout << "Drawing Circle" << endl;
//     }
// };

// int main() {

//     Circle c;

//     // Shape* ptr = &c;
//     //                          // With Pointer
//     // ptr->draw(); 

//     c.draw();  // Without Pointer

//     return 0;
// }



//what is unirey operator / what is binary opertor c++ code 

#include<iostream>
using namespace std;

class Marks
{
    private:
    int marks;

    public:
    Marks(int m){
        marks = m;
    }
    void showMarks(){
        cout<<marks<<endl;
    }
    void fun1(int extramarks){
        marks=marks+extramarks;
    }
};

int main(){
    Marks s1(40);
    s1.showMarks();
    s1.fun1(5);
    s1.showMarks();
    return 0;
}
