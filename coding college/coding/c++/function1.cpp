// #include <iostream>
// using namespace std;

//  int printhello(){
//  cout<<"hello\n";
//  return 3;
// }

// int main(){
//   int val = printhello();
//  cout<<"val="<<val<<endl;
//  return 0;
// }

// int sum(int n){
// int sum=0;
// for(int i=1;i<=n;i++){
//   sum=sum+i;
  
// }

// return sum;
// }

// int main()
// {
// cout<<sum(4);
// cout<<sum(6);
// return 0;
// }
//                   //  calculate n factorial
// int sum(int a, int b){
//   return a+b;
// }
// int main(){
//   int add = sum(4,6);
//   cout<<sum;
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
//int main(){
// int  fact(int n)
// {
//     if(n<=1)return 1;
//    return n*fact(n-1);
    
// }
// int main()
// {
// int ans = fact(5);
// cout<<ans<<endl;

// }

// int arr[]={5,15,22,1,-15,24};
// int size=6;

// int smallest=INT_MAX;

// for(int i=0; i<size ; i++){
//     if(smallest>arr[i]){
//         smallest = arr[i];
//     }
// }
//  cout<<smallest;
//   return 0;
// }


// int main(){
//     int nums[]={22,33,44,55,66,88};
// int size=6;
//     int smallest=INT8_MAX;
//     int largest=INT8_MIN;
//     for(int i=0;i<size; i++){
//         smallest = min(nums[i],smallest);
//         largest = max(nums[i],largest);
//     }

//     cout<<smallest<<endl;
//     cout<<largest<<endl;
    
//     return 0;
// } 


//recurtion fabonic series

int fib(int n)
{
    if(n==0)
    return 0;
if(n==1)
return 1;
return fib(n-1)+fib(n-2);
}


//  write the program calculate the power of no.












