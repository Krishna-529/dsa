#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int x;  cin >> x;

        int i=0;
        for(; i<x; i++){
            cout << i << " ";
        }
        if(x==n){
            cout << endl;
            continue;
        }
        for(; i<n-1; i++){
            cout << i+1 << " ";
        }
        cout << x << endl;
    }
}