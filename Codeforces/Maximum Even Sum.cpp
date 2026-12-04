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
        llint a, b; cin >> a >> b;
        if(a%2==0 && b%2!=0)    cout << -1 << endl;
        else if(a%2!=0 && b%2==0 &&b%4!=0)  cout << -1 << endl;
        else{
            if(a%2==0 && b%2==0)    cout << 2LL*((a*1LL*b)/4 + 1) << endl;
            else if(a&1 && b&1) cout << a*1LL*b + 1 << endl;
            else if(a&1 && b%4==0)  cout << 2LL*((a*1LL*b)/4 + 1) << endl;
        }
    }
}