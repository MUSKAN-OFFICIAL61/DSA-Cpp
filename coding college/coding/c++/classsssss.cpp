#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;     

    while (N--) {
        int M;
        cin >> M;  
        long long sum = 0;

        for (int i = 0; i < M; i++) {
            long long salary;
            cin >> salary;
            sum += salary;
        }

        cout << sum << endl;   
    }

    return 0;
}



#include <iostream>
#include <vector>
using namespace std;

 int main() {

int n;
cin>>n;
int arr[n];
int sum=0;
for(int i=0; i<n;i++){
    cin>>arr[i];
}
 //int sum=0;
for(int i=0; i<5; i++){
   sum+=arr[i];
}
    cout<<sum<<endl;

for(int i=n-1;i>=0;i--){
    cout<<arr[i]<<" ";
}
}