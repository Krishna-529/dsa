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
        int n, s; cin >> n, s;
        int arr[n];
        cinLoop(n, arr);

        int sum = accumulate(arr, arr+n, 0);
        int c0=0, c1=0;
        for(int i=0; i<n; i++){
            if(arr[i]==0)   c0++;
            // else if(arr[i]==1) c1++;
        }        

        sum += c0;
        cout << sum << endl;
    }
}