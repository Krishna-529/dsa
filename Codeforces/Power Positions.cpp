//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);

        sort(arr, arr+n);

        int largest = arr[n-1];
        long long int preSum[n];
        preSum[0] = arr[0];
        for(int i=1; i<n; i++){
            preSum[i] = preSum[i-1]+arr[i];
        }

        vector<bool> dp(n, false);
        dp[n-1] = true;
        for(int i=n-2; i>=0; i--){
            if(preSum[i]>=arr[i+1] && dp[i+1])   dp[i] = true;
            else    break;
        }

        int count = 0;
        for(int i=n-1; i>=0; i--){
            if(dp[i])   count++;
            else    break;
        }
        cout << count << endl;
    }
}