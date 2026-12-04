#include <bits/stdc++.h>
using namespace std;

int main(){
    long int N, W;   cin >> N >> W;

    int V = 0;

    long int weight[N], value[N];
    for(int i=0; i<N; i++){
        cin >> weight[i] >> value[i];
        V += value[i];
    }

    long int dp[N+1][V+1];

    for(int j=0; j<=V; j++) dp[0][j] = -1;
    for(int i=0; i<=N; i++)  dp[i][0] = 0;

    for(int i=1; i<=N; i++)
    {
        for(int j=1; j<=V; j++)
        {            
            dp[i][j] = dp[i-1][j];
            if((j>=value[i-1]) && (dp[i-1][j-value[i-1]] >= 0))
            {
                if((dp[i][j] == -1) && (weight[i-1] + dp[i-1][j-value[i-1]] <= W))  dp[i][j] = weight[i-1] + dp[i-1][j-value[i-1]];
                else if(weight[i-1] + dp[i-1][j-value[i-1]] <= W)    dp[i][j] = min(weight[i-1] + dp[i-1][j-value[i-1]], dp[i][j]);
            }

            // cout << dp[i][j] << "\t";
        }
        // cout << endl;
    }

    int j = V;
    int max_V;
    for(; j>=0; j--)
    {
        if(dp[N][j]<=W && dp[N][j]>-1)
        {
            max_V = j;
            break;
        }
    }
    if(j==-1) max_V = 0;

    cout << max_V;
}