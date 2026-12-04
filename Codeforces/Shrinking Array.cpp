//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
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

        bool already = false;
        for(int i=1; i<n && !already; i++){
            if(abs(arr[i]-arr[i-1])<=1) already=true;
        }

        if(already){
            cout << 0 << endl;
            continue;
        }

        bool increasing = arr[1]>arr[0];
        // bool decreasing = arr[]
        bool flag = true;
        for(int i=1; i<n && flag; i++){
            if((increasing ^ arr[i]>arr[i-1])) flag = false;
        }

        if(flag)    cout << -1 << endl;
        else cout << 1 << endl;
    }
}