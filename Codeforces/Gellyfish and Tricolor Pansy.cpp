#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int a, b, c, d; cin >> a >> b >> c >> d;
        a = min(a, c);
        b = min(b, d);
        if(a<b) cout << "Flower\n";
        else    cout << "Gellyfish\n";
    }
}