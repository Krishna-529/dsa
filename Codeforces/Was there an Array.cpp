#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n-2];
        cinLoop(n-2, arr);

        bool flag = true;
        for(int i=1; flag & i<n-3; i++)
        {
            if(arr[i]==0 && arr[i-1]!=0 && arr[i+1]!=0) flag = false;
        }

        if(flag)    cout << "YES\n";
        else    cout << "NO\n";
    }
}