 #include <bits/stdc++.h>

using namespace std;

int main() {
    int A[10], k, x, y, t;
    for (k = 0; k < 10; k++) {
        cin >> A[k];
    }
    for (x = 0; x < 10 - 1; x++) {

        for (y = 0; y < 10 - 1 - x; y++) {
            if (A[y] > A[y + 1]) {

                t = A[y];
                A[y] = A[y + 1];
                A[y + 1] = t;
            }
        }

    }
    for(auto x:A)cout<<x<<" ";
}

#include <bits/stdc++.h>

using namespace std;

int main() {
   char ch = 'A';
    for (int i = 1; i <= 4; i++) {
        char t=ch;
        for (int j = 1; j <=7 ; j++) {

               if(i+j>=5){
                   if(t>='A'){ cout<<t<<" "; t--;} 
                   else cout<<" ";
               }
               else{
                   cout<<" ";
               }
        }
       ch+=2;
       cout<<endl;
    }
    cout << endl;

}


	#include <bits/stdc++.h>

using namespace std;

int main() {
   
    for (int i = 1; i <= 5; i++) {
        
        for (int j = 1; j <=5 ; j++) {

             if(i+j==4 || j-i==2 || i+j==8 || i-j==2) cout<<"*";
             cout<<" ";
              
              

    


}
      cout<<endl;  
    }
    
}
