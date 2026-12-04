#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        string s;    cin >> s;
        int minOps = n;
        s = "0"+s;
        bool found1 = false;
        for(int i=0; i<=n && !found1; i++)  if(s[i]=='1')   found1 = true;
        if(!found1);
        else{
            int cnt_10=0, cnt_01=0;
            for(int i=1; i<=n; i++){
                if(s[i]!=s[i-1]){
                    minOps++;
                    if(s[i]=='1' && s[i-1]=='0')    cnt_01++;
                    if(s[i]=='0' && s[i-1]=='1')    cnt_10++;
                }
            }
            if(cnt_01>=2)   minOps-=2;
            else{
                if(cnt_10)  minOps--;
            }
        }
        cout << minOps << endl;
    }
}