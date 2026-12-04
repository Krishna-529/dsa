//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int s;  cin >> s;
        int count = 0;
        for(int i=0; i<n; i++){
            int a, b, x, y; cin >> a >> b >> x >> y;
            if(x==y && a==b)    count++;
            else if(x+y==s && a+b==0)   count++;
        }
        cout << count << endl;
    }
}