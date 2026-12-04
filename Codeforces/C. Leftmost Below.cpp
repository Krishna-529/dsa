//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

bool conditionToFall(int a, int qS){
    return (a/2+1)<= qS;
}
int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n], b[n];
        cinLoop(n, b);

        int quickSand = 1e9+1;
        int possible = true;
        int i=0;
        // int mn = INT_MAX;
        for(; i<n; i++){
            if(b[i]/2+1 > quickSand){
                possible = false;
                break;
            }
            else    quickSand = min(quickSand, b[i]);
        }

        if(possible)    cout << "Yes\n";
        else    cout << "No\n";
    }   
}