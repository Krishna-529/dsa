#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    int x = 1e5 + 100;
    long long int arr[x+1];
    long long y = 1;
    arr[0] = 1;
    for(int i=1; i<=x; i++){
        y = y%998244353;
        y = y*1LL*2;
        arr[i] = y % 998244353;
        if(arr[i]==0)   cout << "ZERO\n";
    }
    while(t--){
        long long int n; cin >> n;
        long long int p[n], q[n];
        cinLoop(n, p);
        cinLoop(n, q);
        long long int pMax = p[0];
        int qMax = q[0];
        long long int pi = 0, qi = 0;

        long long int ans[n];
        long long int y = arr[p[0]]+arr[q[0]];
        ans[0] = y%998244353;
        for(int i=1; i<n; i++){
            if(p[i]>pMax){
                pMax = p[i];
                pi = i;
            }
            if(q[i]>qMax){
                qMax = q[i];
                qi = i;
            }
            
            if(pMax>qMax){
                y = arr[pMax]+arr[q[i-pi]];
                ans[i] = y%998244353;
            }
            else if(qMax>pMax){
                y = arr[qMax]+arr[p[i-qi]];
                ans[i] = y%998244353;
            }
            else{
                if(p[i-qi]>q[i-pi]){
                    y = arr[qMax]+arr[p[i-qi]];
                    ans[i] = y%998244353;
                }
                else{
                    y = arr[pMax]+arr[q[i-pi]];
                    ans[i] = y%998244353;
                }
            }
        }

        coutLoop(n, ans);
    }
}