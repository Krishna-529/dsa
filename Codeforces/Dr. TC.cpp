#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        string s;   cin >> s;
        int total = 0;
        for(int i=0; i<n; i++){
            if(s[i]=='0'){
                total+=1;
            }
            else{
                total += (n-1);
            }
        }
        cout << total << endl;
    }
}