#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int a, b, c;    cin >> a >> b >> c;
        if((a+b+c)%3)   cout << "NO\n";
        else{
            int x = (a+b+c)/3;
            if(a<=x && b<= x)   cout << "YES\n";
            else cout << "NO\n";
        }
    }
}