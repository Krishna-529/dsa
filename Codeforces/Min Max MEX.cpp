#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        unordered_map <int, int> m;
        for(int i=0; i<n; i++){
            int x; cin >> x;
            m[x]++;
        }
        int i=0;
        for(; i<n; i++){
            if(m[i]<k)  break;
        }
        cout << i << endl;
    }
}