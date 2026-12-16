#include <iostream>
using namespace std;
 
int revArr(int arr[], int size){
int start=0; 
int end =size-1;
wnile(start<end){

swap(arr[start],arr[end]){
    start++;
    end--;
}
}
}
int main(){
    int arr[]={2,4,5,6,7};
    int size=5;

    revArr(arr,size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<endl;
    }
    cout<<endl;
    return 0;
}







