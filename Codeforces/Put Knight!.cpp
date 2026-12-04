#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int t;  
    cin >> t;
    while(t--) {
        int n;  
        cin >> n;
        if(n % 2 == 0) 
            cout << 1 << endl;
        else    
            cout << 0 << endl;
    }

    return 0;
}
