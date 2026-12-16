#include <iostream>
using namespace std;

int main(){

long long n;
cin>>n;

int sum=0; 

if(n==0){
    sum =0;
}
else{
    while(n>0){
        int digit = n%10;
        sum = sum+digit;
        n=n/10;
    }
}
cout<<sum;

}
