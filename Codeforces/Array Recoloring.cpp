#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        int arr[n];
        cinLoop(n, arr);

        if(!(k^1)){
            int maxx = 0;
            for(int i=1; i<n-1; i++)  maxx = max(maxx, arr[i]);
            int a[3];
            a[0] = maxx;    a[1] = arr[0];  a[2] = arr[n-1];
            sort(a, a+3);
            cout << a[1]+a[2] << endl;
        }else{
            sort(arr, arr+n);
            long long int sum = 0;
            for(int i=0; i<=k; i++){
                sum += arr[n-1-i];
            }
            cout << sum << endl;
        }
    }
}