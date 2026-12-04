#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);
        
        sort(arr, arr+n);

        for(int i=1; i<n; i++){
            arr[i] = arr[i-1]+arr[i]-1;
        }

        cout << arr[n-1] << endl;
    }
}