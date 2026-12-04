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
        int arr[n];
        cinLoop(n, arr);

        int mx = arr[0];
        int difSum = 0;
        for(int i=1; i<n; i++){
            if(arr[i]<=arr[i-1]){
                difSum += arr[i-1]-arr[i]+1;
                arr[i] = arr[i-1]+1;
            }
        }

        cout << difSum << endl;
    }
}