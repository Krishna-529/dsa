#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int x; cin >> x;

        int num = x;
        int s=0;
        while(num){
            if(num&1)   s++;
            num = num>>1;
        }

        if(n==1 && x==0){
            cout << -1 << endl;
            continue;
        }
        // cout << s << " ";

        if(s>1){
            if(s>n) cout << x << endl;
            else if(n-s & 1) cout << x+n-s+1 << endl;
            else    cout << x+n-s << endl;
        }
        else if(s==1){
            if(x==1){
                if(n&1) cout << n << endl;
                else{
                    cout << n+3 << endl;
                }
            }
            else{
                if(n&1) cout << x+n-1 << endl;
                else    cout << x+n << endl;
            }
        }
        else{
            if(n&1) cout << n+3 << endl;
            else    cout << n << endl;
        }
    }
}