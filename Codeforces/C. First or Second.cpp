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
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        long long arr[n];
        cinLoop(n, arr);
        
        long long prefixArr[n+1];
        prefixArr[0] = 0;
        for(int i=1; i<=n; i++){
            prefixArr[i] = prefixArr[i-1]+arr[i-1];
        }

        long long suffixArr[n+1];
        suffixArr[n] = 0;
        for(int i=n-1; i>=0; i--)   suffixArr[i] = suffixArr[i+1]+arr[i];

        long long ans=LONG_LONG_MIN;

        for(int i=0; i<n; i++){
            if(prefixArr[i]-suffixArr[i+1] > ans)   ans = (prefixArr[i]-suffixArr[i+1]);
        }

        cout << ans << endl;
    }
}