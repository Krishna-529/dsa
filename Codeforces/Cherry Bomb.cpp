#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        int a[n], b[n];
        bool flag = false;
        int minn = INT_MAX;
        int maxx = -1;
        for(int i=0; i<n; i++){
            cin >> a[i];
            minn = min(minn, a[i]);
            maxx = max(maxx, a[i]);
        }
        // cout << endl << endl << minn << " " << maxx << endl;
        int sum = -1;
        bool zero = false;
        for(int i=0; i<n; i++){
            cin >> b[i];
            if(b[i]!=-1){
                if(sum==-1){
                    flag = true;
                    sum = b[i]+a[i];
                }
                else if(sum!=a[i]+b[i]){
                    zero = true;
                }
            }
        }

        if(!flag)    cout << k+minn-maxx+1 << endl;
        else{
            if(zero)    cout << 0 << endl;
            else{
                if(sum>minn+k || sum <maxx) cout << 0 << endl;
                else    cout << 1 << endl;
            }
        }
    }
}