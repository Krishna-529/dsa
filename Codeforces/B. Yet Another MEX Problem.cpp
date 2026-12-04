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
        int n, k; cin >> n >> k;
        int arr[n];
        cinLoop(n, arr);

        unordered_map<int, bool> present;
        for(int i=0; i<n; i++)  present[arr[i]] = true;

        int ans = 0;
        for(int i=0; i<k-1; i++){
            if(present[i])  ans++;
            else break;
        }

        cout << ans << endl;
    }
}