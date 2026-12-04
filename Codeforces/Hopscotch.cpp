#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int add(int a, int b){
    int mod = 1e9 + 7;
    return (a%mod + b%mod)%mod;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        string s;   cin >> s;
        int start = s[0]-'0';
        int end = s[1]-'0';

        int dp[n][2][3];
        for(int i=0; i<n; i++){
            for(int j=0; j<2; j++){
                for(int k=0; k<3; k++){
                    dp[i][j][k] = 0;
                }
            }
        }

        if(start == 1)  dp[0][0][0] = 1;
        else if(start == 2) dp[0][1][0] = 1;
        else{
            dp[0][0][0] = 1;
            dp[0][1][0] = 1;
        }

        
            // cout << dp[0][0][0]+dp[0][0][1]+dp[0][0][1];
            // cout << dp[0][1][0]+dp[0][1][1]+dp[0][1][1];

        for(int i=1; i<n; i++){ //har row ke liye
            dp[i][0][0] = add(add(dp[i-1][1][0], dp[i-1][1][1]), dp[i-1][1][2]);
            dp[i][0][1] = dp[i-1][0][0];
            dp[i][0][2] = dp[i-1][0][1];

            dp[i][1][0] = add(add(dp[i-1][0][0],dp[i-1][0][1]), dp[i-1][0][2]);
            dp[i][1][1] = dp[i-1][1][0];
            dp[i][1][2] = dp[i-1][1][1];
        }

        int count = 0;
        if(end==1){
            cout << add(add(dp[n-1][0][0], dp[n-1][0][1]), dp[n-1][0][2]);
        }
        else if(end==2){
            cout << add( add(dp[n-1][1][0], dp[n-1][1][1]), dp[n-1][1][2]);
        }
        else{
            cout << add(add(add(dp[n-1][0][0], dp[n-1][0][1]), dp[n-1][0][2]), add( add(dp[n-1][1][0], dp[n-1][1][1]), dp[n-1][1][2]));
        }
        cout << endl;
    }
}