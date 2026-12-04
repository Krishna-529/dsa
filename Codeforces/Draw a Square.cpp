#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int a, b, c, d; cin >> a >> b >> c >> d;
        if(a==b && b==c && c==d)    cout << "YES\n";
        else    cout << "NO\n";
    }
}