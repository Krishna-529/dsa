//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int uncommon(int n1, int n2){
    int a = min(n1, n2);
    int b = max(n1, n2);

    while(b%a){
        int x = b%a;
        b = a;
        a = x;
    }

    return n1/a;
}

int main(){
    // cout << uncommon(24, 56);
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);
        int x = 1;
        for(int i=n-2; i>=0; i--){
            if(arr[i+1]%(arr[i])){
                int xx = uncommon(arr[i], arr[i+1]);
                x = x*uncommon(xx, x);
            }
        }
        cout << x << endl;
    }
}