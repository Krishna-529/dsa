#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;  cin >> n;
    
    int arr[n][3];
    for(int i=0; i<n; i++){
        for(int j=0; j<3; j++)  cin >> arr[i][j];
    }

    long dp[n][3];
    dp[0][1] = arr[0][1];
    dp[0][0] = arr[0][0];
    dp[0][2] = arr[0][2];

    for(int i=1; i<n; i++)
    {
        dp[i][0] = max(dp[i-1][1], dp[i-1][2])+arr[i][0];
        dp[i][1] = max(dp[i-1][0], dp[i-1][2])+arr[i][1];
        dp[i][2] = max(dp[i-1][0], dp[i-1][1])+arr[i][2];
    }

    long maax=0;
    for(int i=0; i<3; i++) if(maax<dp[n-1][i])   maax = dp[n-1][i];

    cout << maax;
}