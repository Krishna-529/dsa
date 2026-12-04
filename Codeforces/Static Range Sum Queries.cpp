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
    int n, q; cin >> n >> q;
    int arr[n];
    cinLoop(n, arr);
    vector<llint> preSum(n+1);
    preSum[0] = 0;
    for(int i=1; i<=n; i++){
        preSum[i] = preSum[i-1]+arr[i-1];
    }

    while(q--){
        int l, r;   cin >> l >> r;
        cout << preSum[r] - preSum[l-1] << endl;
    }
}