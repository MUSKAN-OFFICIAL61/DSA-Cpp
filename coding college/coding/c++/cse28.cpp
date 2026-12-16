// #include <bits/stdc++.h>
// using namespace std;
// int main(){
// int arr[10];
//    int largest = INT_MIN;
//    for(int i=0;i<10;i++){
//     cin>>arr[i];
//    }
// for(int i=0;i<10;i++){
//     if(arr[i]>largest){
//     largest=arr[i];
//     }
// }
// cout<<largest;


// }
#include <bits/stdc++.h>
using namespace std;
int main(){
int smallest = arr[0];
int arr[10];
//    int smallest = INT_MAX;
   for(int i=0;i<10;i++){
    cin>>arr[i];
   }
for(int i=0;i<10;i++){
    if(arr[i]<smallest){
    smallest=arr[i];
    }
}
cout<<smallest;


}
#include <bits/stdc++.h>
using namespace std;
int main(){
int arr[10];
  
   for(int i=0;i<10;i++){
    cin>>arr[i];
   }
    int smallest = arr[0];
for(int i=0;i<10;i++){
    if(arr[i]>smallest){
    smallest=arr[i];
    }
}
cout<<smallest;


}