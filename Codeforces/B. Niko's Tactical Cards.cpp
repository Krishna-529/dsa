//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

    long long minn(long long a, long long b){
        if(a>b) return b;
        else return a;
    }

    long long maxx(long long a, long long b){
        if(a<b) return b;
        else return a;
    }

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        long long a[n];
        cinLoop(n, a);

        long long b[n];
        cinLoop(n, b);

        long long mn=0, mx=0;
        for(int i=0; i<n; i++){
            long long x = minn(minn(mx-a[i], mn-a[i]), minn(b[i]-mx, b[i]-mn));
            long long y = maxx(maxx(mx-a[i], mn-a[i]), maxx(b[i]-mx, b[i]-mn));

            mx = y;
            mn = x;
        }

        cout << mx << endl;
    }
}