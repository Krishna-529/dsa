#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n], b[n];
        cinLoop(n, a);
        cinLoop(n, b);

        sort(a, a+n);
        sort(b, b+n);

        int a_count = 1, b_count = 1;
        for(int i=1; i<n; i++)
        {
            if(a[i]!=a[i-1])    a_count++;
            if(b[i] != b[i-1])  b_count++;
        }

        if(a_count+b_count <= 3) cout << "NO\n";
        else    cout << "YES\n";
    }
}