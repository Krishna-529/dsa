//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        set <ll> st;
        for(int i=0; i<n; i++){
            ll x;
            cin >> x;
            st.insert(x);
        }

        vector<ll> arr;
        for(auto num: st)   arr.push_back(num);

        vector<ll> factors;
        unordered_map<ll, ll> next;
        unordered_map<ll, vector<ll>> factorOf;

        for(int i=0; i<arr.size(); i++){
            if(factorOf[arr[i]].size()==0){
                factors.push_back(arr[i]);
                next[arr[i]] = arr[i]+arr[i];
                factorOf[arr[i]+arr[i]].push_back(arr[i]);
            }
            else{
                ll x = arr[i];
                for(int j=0; j<factorOf[x].size(); j++){
                    next[factorOf[x][j]] = x+factorOf[x][j];
                    factorOf[x+factorOf[x][j]].push_back(factorOf[x][j]);
                }               
            }
        }

        bool flag = true;
        for(auto num: factors){
            if(next[num] <= k)  flag=false;
        }


        if(flag){
            cout << factors.size() << endl;
            coutLoop(factors.size(), factors);
        }
        else cout << -1 << endl;
    }
}