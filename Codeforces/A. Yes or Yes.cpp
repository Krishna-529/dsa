//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        string str; cin >> str;
        int cnt = 0;
        for(auto c: str)    if(c=='Y')  cnt++;
        if(cnt > 1) cout << "NO\n";
        else cout << "YES\n";
    }
}