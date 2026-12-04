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
        string str; cin >> str;
        int cnt = 0;
        if(str[0]=='u') {
            cnt ++;
            str[0] = 's';
        }
        if(str[str.length()-1] == 'u'){
            cnt++;
            str[str.length()-1] = 's';
        }
        int n = str.length();
        for(int i=1; i<n-1; i++){
            if((str[i-1] == 'u') && (str[i]=='u')){
                str[i]='s';
                cnt++;
            }
        }

        cout << cnt << endl;
    }
}