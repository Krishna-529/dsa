#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, x; cin >> n >> x;
        int a[n], b[n];
        cinLoop(n, a);
        cinLoop(n, b);
        if(n==1){
            if(x>=b[0]) cout<<1 << endl;
            else    cout << 0 << endl;

            continue;
        }

        int maxBlocks[n];
        maxBlocks[0] = 0;
        for(int i=1; i<n; i++){
            maxBlocks[i] = x-a[i];
        }
        int blocks = 0;
        // if(blocks>maxBlock[0])
        for(int i=0; i<n; i++){
            if(blocks>maxBlocks[i]) blocks = maxBlocks[i];
            if(x-blocks >= b[i])    blocks++;
        }

        cout << blocks << endl;
    }
}