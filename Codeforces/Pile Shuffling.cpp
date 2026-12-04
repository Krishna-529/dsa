//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), b(n), c(n), d(n);
        int zeroesOnTop;
        llint ops = 0;
        for(int i=0; i<n; i++){
            cin >> a[i] >> b[i] >> c[i] >> d[i];
            if(a[i]>c[i])   ops += a[i]-c[i];
            zeroesOnTop = min(a[i], c[i]);
            if(b[i]>d[i])   ops += zeroesOnTop+b[i]-d[i];
        }

        cout << ops << endl;
    }
}