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
        string str; cin >> str;

        int nZ = 0;
        bool foundLand = false;
        int ans = 0;

        for(int i=0; i<n; i++){
            if(str[i]=='0') nZ++;
            else{
                ans ++;
                if(foundLand)   ans += nZ/3;
                else{
                    ans += (nZ+1)/3;
                    foundLand=true;
                }
                nZ=0;
            }
        }

        if(foundLand)  ans += (nZ+1)/3;
        else{
            // cout << nZ << " ";
            ans += (nZ+2)/3;
        }

        cout << ans << endl; 
    }
}