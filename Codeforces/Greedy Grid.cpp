//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int m;  cin >> m;
        int x = min(m,n);
        int y = max(m,n);

        if(m==1 || n==1)    cout << "NO\n";
        else{
            if(m==2 && n==2)    cout << "NO" << endl;
            else cout << "YES" << endl;
        }
    }
}