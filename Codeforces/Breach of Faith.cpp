#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[2*n];
        cinLoop(2*n, arr);

        sort(arr, arr+2*n);
        long long int a_eve=0;
        for(int i=n-1; i<2*n; i++)  a_eve += arr[i];
        for(int i=0; i<n-1; i++)    a_eve -= arr[i];

        cout << arr[n-1] << " ";
        for(int i=0; i<n-1; i++){
            cout << arr[i] << " " << arr[i+n] << " ";
        }
        cout << a_eve << " " << arr[2*n-1] << endl;
    }
}