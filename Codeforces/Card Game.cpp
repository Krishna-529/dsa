#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

void out(int i){
    if(i==0)    cout << "Alice\n";
    else    cout << "Bob" << endl;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        string s;   cin >> s;
        if(s[0]==s[n-1])    out(s[0]-'A');
        else{
            if(s[0]=='A'){
                bool flag = false;
                for(int i=0; i<n-1 && !flag; i++){
                    if(s[i]=='B')   flag = true;
                }
                if(flag)    out(1);
                else    out(0);
            }
            else{
                if(s[n-2]=='A') out(0);
                else    out(1);
            }
        }
    }
}