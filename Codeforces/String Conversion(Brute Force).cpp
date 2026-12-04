//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    string s1, s2;
    cin >> s1 >> s2;
    int n1 = s1.length(), n2 = s2.length();

    ll sum = 0, last = 0;
    for(int i=1; i<n2; i++){
        if(n2-i<=n1){
            if(s1.substr(0, n2-i)==s2.substr(i, n2)){
                sum += (i-last)*1LL*(i-last);
                last = i;
            }
        }
    }
    sum += (n2-last)*1LL*(n2-last);
    cout << sum << endl;
}