#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, x; cin >> n >> x;
        int arr[n];
        cinLoop(n, arr);
        int sum=0;
        for(int i = 0; i < n; i++) sum += arr[i];
        if(sum == x*n)  cout << "YES\n";
        else    cout << "NO\n";
    }
}