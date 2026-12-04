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
    int n; cin >> n;
    int x;   cin >> x;
    int arr[n];
    cinLoop(n, arr);
    sort(arr, arr+n, greater<int>());

    vector<int> dp(x+1, INT_MAX);
    dp[0] = 0;
    for(int i=0; i<n; i++){
        int coin = arr[i];
        for(int i=coin; i<=x; i++){
            if(dp[i-coin]^INT_MAX){
                dp[i] = min(dp[i-coin]+1, dp[i]);
            }
        }
    }
    if(dp[x]^INT_MAX)   cout << dp[x];
    else cout << -1;
}