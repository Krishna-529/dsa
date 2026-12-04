#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        string str; cin >> str;
        for(int i=0; i<str.length()-2; i++){
            cout << str[i];
        }
        cout << "i\n";
    }
}