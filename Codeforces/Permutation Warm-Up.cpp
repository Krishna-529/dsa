#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        if(n&1){
            cout << (n/2)*(n/2+1)+1 << endl;
        }
        else    cout << (n/2)*(n/2)+1 << endl;
    }
}