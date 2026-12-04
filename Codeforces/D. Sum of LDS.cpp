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
        llint arr[n];
        cinLoop(n, arr);

        llint ans = 0;
        for(int i=1; i<=n; i++){
            ans += ((i)*1LL*(n-i+1));
        }   

        for(int i=0; i<n-1; i++){
            if(arr[i]<arr[i+1]){
                ans -= ((i+1)*1LL*(n-i-1));
            }
        }

        cout << ans << endl;
    }
}