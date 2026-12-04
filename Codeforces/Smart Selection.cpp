//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    ll n, k;    cin >> n >> k;
    
    vector<ll> factors;
    for(ll i=2; i<=k; i++)  if(k%i == 0)    factors.push_back(i);

    if(k==1){
        cout << "YES";
        return 0;
    }

    int m = factors.size();
    unordered_map<ll, ll> factor_index;
    for(int i=0; i<m; i++)  factor_index[factors[i]] = i;

    vector<ll> v;
    for(ll i=0; i<n; i++){
        ll x;   cin >> x;
        if(x%k == 0){
            cout << "YES";
            return 0;
        }
        for(int j=m-1; j>=0; j--){
            if(x%factors[j]==0){
                v.push_back(factors[j]);
                break;
            }
        }   
    }

    int l = v.size();
    unordered_map<ll, ll> lastAppearance;
    vector<ll> maxSum(n);
    for(int i=0; i<m; i++)  lastAppearance[factors[i]] = -1;
    // vector<ll> maxSum(l);
    for(int i=0; i<l; i++){
        ll num = v[i];
        lastAppearance[num] = i; 
        int index = factor_index[num];
        int last = -1;
        for(int j=index-1; j>=0; j--){
            if(lastAppearance[factors[j]]>-1){
                last = lastAppearance[factors[j]];
                break;
            }
        }
        if(last == -1)  maxSum[i] = num;
        else{
            maxSum[i] = maxSum[last]*1LL*num;
        }
        if(maxSum[i]%k==0){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}