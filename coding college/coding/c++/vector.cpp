#include <iostream>
#include <vector>
using namespace std;
int main(){

    vector<int>vec={1,2,3,4,5};
    cout<<vec.size()<<endl;
    vec.push_back(7);
    cout<<vec.size()<<endl;
    vec.pop_back();
    cout<<vec.size()<<endl;
    for(int i : vec){
        cout<<i<<endl;
    }
cout<< vec.at(6)<<endl;
return 0;

}









