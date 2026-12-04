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
        long long int x = 1, count = 2;
        while(x<n){
            x = (x<<1) + 1;
            count +=2;
        }
        cout << count+1 << endl;
    }
}