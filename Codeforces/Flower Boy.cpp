#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int a[n];
        cinLoop(n, a);
        int b[m];
        cinLoop(m, b);

        int arr[n];
        for(int i=0; i<n; i++)  arr[i] = a[i];
        sort(arr, arr+n);
        unordered_map <int, int> mp;
        int count = 0;
        for(int i=n-1; i>=0 && count<m; i--){
            mp[arr[i]]++;
            count++;
        }

        int c[m];
        int ind = 0;
        for(int i=0; i<n; i++){
            if(mp[a[i]]){
                c[ind] = a[i];
                mp[a[i]]--;
                ind++;
            }
        }

        for(int i=0; i<m; i++){
            cout << c[i] << " ";
        }
        cout << endl;
        for(int i=0; i<m; i++){
            cout << b[i] << " ";
        }
        cout << endl;
        cout << endl;
    }
}