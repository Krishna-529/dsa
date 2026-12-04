#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k;   cin >> n >> k;
        int count = 0;
        if(n%2){
            if(k%2){
                n-=k;
                count++;
                k--;
            }
            else{
                n-=(k-1);
                count++;
            }
        }

        if(n<=0)    cout << count << endl;
        else{
            if(k%2) k--;
            if(n%k) cout << count+n/k+1 << endl;
            else    cout << count+n/k << endl;
        }
    }
}   