#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        long long arr[n];
        cinLoop(n, arr);

        long long mx[n];
        mx[0] = arr[0];
        for(int i=1; i<n; i++){
            mx[i] = max(arr[i], mx[i-1]);
        }

        long long suffix_sum[n];
        suffix_sum[n-1] = arr[n-1];
        for(int i=n-2; i>=0; i--){
            suffix_sum[i] = suffix_sum[i+1]+arr[i];
        }

        for(int i=0; i<n; i++){
            if(n-i>1 && mx[n-i-2]>arr[n-i-1]){
                cout << suffix_sum[n-i-1] - arr[n-i-1] + mx[n-i-2] << " ";
            }
            else    cout << suffix_sum[n-i-1] << " ";
        }
        cout << endl;
    }
}