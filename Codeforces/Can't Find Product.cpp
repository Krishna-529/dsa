//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(ll i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(ll i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
        ll n, m;    cin >> n >> m;
        ll p[n+1], q[m+1];
        for(int i=0; i<=n; i++) cin >> p[i];
        cinLoop(m+1, q);
        
        vector<ll> ans(m+n+1, 0);
        for(int i=0; i<=n; i++){
            for(int j=0; j<=m; j++){
                ans[i+j] += p[i]*1LL*q[j];
            }
        }
        coutLoop(n+m+1, ans);
}