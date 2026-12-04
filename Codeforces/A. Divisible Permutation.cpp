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
        int x = n/2;
        if(n%2 == 1)    x++;

        int curDiff = 0;
        for(int i=0; i<n; i++){
            cout << x << " ";
            if(curDiff>0)   curDiff = -curDiff-1;
            else curDiff = -curDiff+1;

            x += curDiff;
        }

        cout << endl;
    }
}