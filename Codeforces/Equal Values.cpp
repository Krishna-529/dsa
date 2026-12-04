#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n];
        cinLoop(n, a);

        long long minOps = LLONG_MAX;
        int left = 0, right = 0, num = a[0];
        for(int i=1; i<n; i++){
            if(num == a[i]) right = i;
            else{
                long long ops = (n-(right-left+1))*1LL*num;
                if(ops < minOps)    minOps = ops;

                num = a[i];
                left = i;
                right = i;
            }
        }
        long long ops = (n-(right-left+1))*1LL*num;
        if(ops < minOps)    minOps = ops;
        
        cout << minOps << endl;
    }
}