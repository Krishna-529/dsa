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
    int n;  cin >> n;
    vector<int> dp(n+1, 0);
    dp[0] = 1;
    for(int j=0; j<=n; j++){
        for(int i=1; j+i<=n && i<=6; i++){
            dp[j+i] = (dp[j]+dp[j+i])%mod;
        }
    }
    cout << dp[n];
}