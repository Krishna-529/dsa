//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int k; cin >> k;

        string s = "";
        for(int i=0; i<k; i++)  s+='1';
        for(int i=0; i<n-k; i++)    s+='0';

        cout << s << endl;
    }
}