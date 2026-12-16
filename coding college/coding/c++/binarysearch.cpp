#include <bits/stdc++.h>
using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
//    int start=0 , end=n-1;
// int tar;
// cin>>tar;
//    while(start<=end){
//      int mid=(start+end)/2;
//     if(tar<arr[mid]){
//         end=mid-1;
//     }
//     else if(tar>arr[mid]){
//         start=mid+1;
//     }
//     else if(tar==arr[mid]){
//         cout<<mid;
//         return 0;
//     }
//    }
//    cout<<-1;
//    return 0;
// }

int binarysearch(vector<int> arr,int tar){
    int start=0;
    int end = arr.size()-1;
       while(start<=end){
     int mid=(start+end)/2;

    if(tar<arr[mid]){
        end=mid-1;
    }
    else if(tar>arr[mid]){
        start=mid+1;
    }
    else {
        
        return mid;
    }
}
return -1;
}

int main(){
    vector<int> arr1={-1,2,3,4,5,6,7,8};
    int tar1=7;
cout<<binarysearch(arr1,tar1)<<endl;
    vector<int> arr2 = {-1,2,3,4,5,6,7};
    int tar2=2;
cout<<binarysearch(arr2,tar2);

    
}

































