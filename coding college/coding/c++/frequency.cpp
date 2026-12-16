#include <iostream>
using namespace std;
int main(){ 
int count=0;
int arr[]={1,2,2,2,3,4,4,5,6,7,7,7};
int key=2;
for(int i=0;i<12;i++){
    if(arr[i]==key)
    {
        count++;
    }
}
cout<<count;
}