#include <bits/stdc++.h>
using namespace std;

int main(){
    int N, W;   cin >> N >> W;

    int weight[N], value[N];
    for(int i=0; i<N; i++){
        cin >> weight[i] >> value[i];
    }

    long long int dp[N+1][W+1];

    for(int i=0; i<=N; i++)  dp[i][0] = 0;
    for(int j=0; j<=W; j++)  dp[0][j] = 0;

    for(int i=1; i<=N; i++)
    {
        for(int j=1; j<=W; j++)
        {
            dp[i][j] = dp[i-1][j];
            if(j>=weight[i-1])    dp[i][j] = max(dp[i-1][j], value[i-1] + dp[i-1][j-weight[i-1]]);

            // cout << dp[i][j] << "\t";
        }
        // cout << endl;
    }

    cout << dp[N][W];
}