//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int a, x, y;    cin >> a >> x >> y;
        if((a>x && a>y)||(a<x && a<y))  cout << "YES\n";
        else cout << "NO\n";    
    }
}