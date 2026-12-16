
// // BUBBLE SORT

#include<iostream>
 using namespace std;

// void bubblesort(int arr[],int n){
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }
// }
// void printsort(int arr[],int n){
//     for(int i=0;i<n;i++){
//  cout<<arr[i];
//     }
//     cout<<endl;
// }

// int main(){
//     int n=5;
//     int arr[]={1,5,4,2,3};

//     bubblesort(arr,n);
//     printsort(arr,n);
//     return 0;
// }


// SLECTION SORT
 
// void selectionsort(int arr[],int n){
//     for(int i=0;i<n-1;i++){
//         int smallestIdx = i;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[smallestIdx]){
//                   smallestIdx=j;
//             }
            
//         } 
//         swap(arr[i],arr[smallestIdx]);
//      }
//     }
//         void print(int arr[],int n){
//         for(int i=0;i<n;i++){
//            cout<<arr[i]<<" ";
//         }
//  }
// int main(){
//     int n=5;
//     int arr[]={2,4,1,3,5};

//     selectionsort(arr,n);
//     print(arr,n);
//     return 0;
// }


//INERSTION SORT

void inerstionsort(int arr[],int n){
    for(int i=1;i<n;i++){
      int  curr=arr[i] ;
       int prev=i-1;
        while (prev>=0 && arr[prev]>curr)
        {
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}
     void printArray(int arr[],int n){
         for(int i=0;i<n;i++){
             cout<<arr[i]<<" ";
         }
     }


int main(){
    int n=5;
    int arr[]={2,5,3,4,1};

    inerstionsort(arr,n);
    printArray(arr,n);
    return 0;
}












