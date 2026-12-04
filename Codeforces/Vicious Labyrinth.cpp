#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;

        int target;
        if(k%2 == 0) target = n-1;
        else    target = n;

        for(int i=1; i<n-1; i++)    cout << target << " ";
        cout << n << " " << n-1 << endl;
    }
}