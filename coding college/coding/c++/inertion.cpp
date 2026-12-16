#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[6]={10,20,30,40,50};
    int n =5;
    cout<<"original array:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int element_add =5;
    for(int i=n;i>0;i--){
        arr[i]=arr[i-1];
    }
arr[0]=element_add;

cout<<"updated array:";
for(int i=0;i<=n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
}