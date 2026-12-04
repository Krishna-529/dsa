//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int a, b, x, y; cin >> a >> b >> x >> y;
        if(b<a-1) cout << -1 << endl;
        else if(b==a-1){
            if(a&1) cout << y << endl;
            else cout << -1 << endl;
        }
        else{
            if(y>=x)    cout << (b-a)*x << endl;
            else{
                int ans= 0;
                for(int i=a; i<b; i++){
                    if(i&1) ans+=x;
                    else ans+=y;
                }
                cout << ans << endl;
            }
        }
    }
}