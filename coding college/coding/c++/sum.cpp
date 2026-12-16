//  #include <iostream> 
//  using namespace std; 
// void func(int& x) { 
// x--; 
// } 
// int main() { 
// int a = 5; 
// cout << a << endl; 
// func(a); 
// cout << a; 
// } 


// int main(){
//     int start=2;
//     int end=7;

//     for(int i=start;i<=end;i++){
//         for(int j=i;j<=end;j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;

// Function to swap numbers using call by reference
void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Before swapping: a=" << a << " b=" << b << endl;

    swap(a, b);  // Call by reference

    cout << "After swapping: a=" << a << " b=" << b << endl;
    return 0;
}




