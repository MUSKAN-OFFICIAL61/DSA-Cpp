#include <bits/stdc++.h>
using namespace std;

int main() {
	set<int>a={1,2,3,4};
	set<int>b={3,4,5,6};
	set<int>set1;
	set_union(a.begin(), a.end(), b.begin(), b.end(), 
	inserter(set1,set1.begin()));
	

}
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    set<char> a;
    set<char> b;
    set<char>s1;
    for(int i = 0; i < n; i++) {
        char ch;
        cin >> ch;
        a.insert(ch);
    }
    for(int i = 0; i < m; i++) {
        char ch;
        cin >> ch;
        b.insert(ch);
    }
    
    set_intersection(a.begin(), a.end(), b.begin(), b.end(), inserter(s1,s1.begin()));
    cout<<s1.size();
    
    
    return 0;
}