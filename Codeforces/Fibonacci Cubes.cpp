#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    int fibonacci[10];
    fibonacci[0] = 1;
    fibonacci[1] = 2;
    for(int i=2; i<10; i++){
        fibonacci[i] = fibonacci[i-1]+fibonacci[i-2];
    }

    while(t--){
        int n, m; cin >> n >> m;
        int minReqd, maxReqd;
        if(n==1){
            minReqd = 1;
            maxReqd = 1;
        }
        else{
            minReqd = fibonacci[n-1];
            maxReqd = fibonacci[n-1]+fibonacci[n-2];
        }
        // cout << maxReqd << " " << minReqd << endl;

        string s = "";
        for(int i=0; i<m; i++){
            int w, h, l; cin >> w >> h >> l;
            int mn = min(w, min(h, l));
            int mx = max(w, max(h, l));            

            if(mn>=minReqd && mx>=maxReqd)  s+='1';
            else    s+='0';
        }
        cout << s << endl;
    }
}