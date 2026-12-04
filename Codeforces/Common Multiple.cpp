#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        set<int> s;
        for(int i=0; i<n; i++){
            int x;  cin >> x;
            s.insert(x);
        }      
        cout << s.size() << endl;
    }
}