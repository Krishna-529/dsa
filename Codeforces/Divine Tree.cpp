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
        ll n, m;    cin >> n >> m;
        ll nn = n;
        if((m>(n*1LL*(n+1))/2) || m<n){
            cout << -1 << endl;
            continue;
        }  
        
        vector<ll> tree;
        unordered_map<ll, bool> mp;
        while(n!=0 && m>=2*1LL*n-1){
            tree.push_back(n);
            mp[n] = true;
            m-=n;
            n--;
        }
        
        if(m!=0){
            tree.push_back(m+1-n);
            mp[m+1-n] = true;
            
            for(int i=1; i<=n; i++){
                if(!mp[i])  tree.push_back(i);
            }
        }

        cout << tree[0] << endl;
        for(int i=1; i<nn; i++){
            cout << tree[i-1] << " " << tree[i] << endl;
        }
    }
}