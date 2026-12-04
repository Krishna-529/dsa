//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        ll n; cin >> n;
        ll l, r, k; cin >> l >> r >> k;

        if(n&1) cout << l << endl;
        else{
            if(n==2)    cout << -1 << endl;
            else{
                ll last = 1;
                while(last<=l)  last = last << 1;
                if(last<=r){
                    if(k<n-1)   cout << l << endl;
                    else cout << last << endl;
                }
                else    cout << -1 << endl;
            }
            // ll last = 1;
            // while(last<=l)  last = last << 1;
            // if(last<=r){
            //     if(k<)
            // }
        }
    }
}