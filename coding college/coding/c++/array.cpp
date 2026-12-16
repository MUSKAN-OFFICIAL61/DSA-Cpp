#include<iostream>
using namespace std;
int main(){


//sum of array
    // int marks[5];
    // int sum=0;
    //  for(int i=0; i<5; i++){
    //     cin>> marks[i];
    //  }
    //  for(int i=0; i<5; i++){
    //     sum =sum+marks[i];
    //  }
    //  cout<<sum;


   // searching in array (linear)

int linearsearch;

int n;
cin>>n;
int arr[n];

for(int i=0; i<n; i++){
    cin>>arr[i];
}
int key;
cin>>key;



for(int i=0;i<n;i++){
    if(arr[i]==key){
        cout<<"found";
      return 0;
}
}
    cout<<"not found";

return 0;
}