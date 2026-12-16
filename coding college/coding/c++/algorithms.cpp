#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void printDouble(int a) {
    cout<<2*a<<" ";
}

bool checkEven(int a){
        return a%2==0;
     }

int main(){
     vector<int> arr(6);
     arr[0] = 11;
     arr[1]= 20;
     arr[2]= 38;
     arr[3]=47;
     arr[4]= 90;
     arr[5]=85;

     
     //for_each(arr.begin(),arr.end(),printDouble);
//      int target = 500;
// auto it = find(arr.begin(),arr.end(),target);
// cout<<*it<<endl;
//      return 0;

// auto it = find_if(arr.begin(),arr.end(),checkEven);
//     cout<<*it<<endl;

// int target = 11;
// int ans = count(arr.begin(),arr.end(),target);
// cout<<ans<<endl;

// auto ans = count_if(arr.begin(),arr.end(),checkEven);
// cout<<ans<<endl;

//  sort(arr.begin(),arr.end());
//  for(int ans : arr){ 
// cout<< ans <<" ";
// }
// cout<<endl;
// reverse(arr.begin(), arr.end());
// for(int ams : arr){
//     cout<< ams <<" ";
// }

// rotate(arr.begin(),arr.end()-2 ,arr.end());
//    for(int a : arr){
// cout<<a<<" ";
//    }
//    cout<<endl;

// auto it = unique(arr.begin(),arr.end());
// arr.erase(it,arr.end());
// for(int a : arr){
//     cout<<a<<" ";
// }

auto it = partition(arr.begin(),arr.end(),checkEven);
    for(int a : arr){
        cout<<a<<" ";
    }


}


