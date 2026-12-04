#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int arr[m];
        cinLoop(m, arr);

        sort(arr, arr+m);
        long long int count = 0;
        for(int x=1; x<n; x++){
            long long int a = arr + m - lower_bound(arr, arr+m, x);
            long long int b = arr + m - lower_bound(arr, arr+m, n-x);

            count += (a*1LL*b - min(a, b));
        }

        cout << count << endl;
    }
}