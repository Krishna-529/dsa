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
        int l, a, b;
        cin >> l >> a >> b;

        int maxx=a;
        for(int i=1; i<l; i++){
            maxx = max(maxx, (a+i*b)%l);
        }

        cout << maxx << endl;
    }
}