//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n, b;   cin >> n >> b;
    vector<int> v;
    while(n!=0){
        v.push_back(n%b);
        n/=b;
    }
    reverse(v.begin(), v.end());
    if(v.empty())   cout << 0 << endl;
    else    for(auto num: v)    cout << num << " ";
}