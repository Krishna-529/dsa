#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        string s;   cin >> s;
        int count = 0;
        bool flag=false;
        int n=s.length();
        for(int i=n-1; i>=0; i--){
            if(!flag){
                if(s[i]=='0')   count++;
                else{
                    flag=true;
                }
            }
            else{
                if(s[i]!='0') count++;
            }
        }
        cout << count << endl;
    }
}