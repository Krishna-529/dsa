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
    // int t;  cin >> t;
    // while(t--){
        string num; cin >> num;
        
        string ans = "";
        char ch;
        if(num[0]=='9'){
            ans+='9';
        }
        else{
            ch = (min(9-(num[0]-'0'), (num[0]-'0')))+'0';
            ans += ch;
        }

        for(int i=1; i<num.length(); i++){
            ch = (min(9-(num[i]-'0'), (num[i]-'0')))+'0';
            ans += ch;
        }
        cout << ans;
    // }
}