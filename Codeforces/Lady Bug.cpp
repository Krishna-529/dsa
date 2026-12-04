#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i];

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        string aa, bb;  cin >> aa >> bb;
        int a[n], b[n];

        for(int i=0; i<n; i++){
            a[i] = aa[i]-'0';
            b[i] = bb[i]-'0';
        }

        int odd[n], eve[n];
        for(int i=0; i<n; i++){
            if(i&1){
                odd[i] = a[i];
                eve[i] = b[i];
            }
            else{
                odd[i] = b[i];
                eve[i] = a[i];
            }
        }
        // coutLoop(n, odd);
        // cout << endl;
        // coutLoop(n, eve);
        // cout << endl;

        int odd_count=0, eve_count=0;
        for(int i=0; i<n; i++){
            if(!eve[i]&&1)   eve_count++;
        }
        for(int i=0; i<n; i++){
            if(!odd[i]&1)    odd_count++;
        }

        if(odd_count>=n/2 && eve_count>=n-n/2)  cout << "YES\n";
        else    cout << "NO\n";
    }
}