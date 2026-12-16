#include <iostream>
#include <string>

using namespace std;

int main(){
   string str;
   getline(cin,str);
   int freq[26]={0};
for(int i=0;i<str.length();i++){
    freq[str[i]]++;
}

   for(int i=0;i<str.length();i++){
     
    if(freq[str[i]] ==1){
        cout<<str[i];
       
    }
}
}