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
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);
        int eve = 0, odd = 0;
        for(int i=0; i<n; i++){
            if(arr[i]&1)    eve++;
            else odd++;
        }

        if(eve==1 && odd==1)    cout << 2 << endl;
        else cout << max(eve, odd) << endl;
    }
}