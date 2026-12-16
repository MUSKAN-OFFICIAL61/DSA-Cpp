#include<iostream>
#include<vector>
#include<numeric>
using namespace std;

int main() {
    vector<int> first;
    first.push_back(1);
    first.push_back(2);
    first.push_back(3);

    //  vector<int> second;
    // second.push_back(3);
    // second.push_back(4);
    // second.push_back(5);

    // int ans = inner_product(first.begin(),first.end(),
    // second.begin(),1000);
    // cout<<ans<<endl;
    vector<int> result(first.size());

    partial_sum(first.begin(),first.end(),result.begin());
    for(int a : result){
        cout<<a<<" ";
    }
}