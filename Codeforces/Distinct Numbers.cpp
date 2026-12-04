//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n;  cin >> n;
    vector<int> arr(n);
    cinLoop(n, arr);
    int count = 1;
    sort(arr.begin(), arr.end());
    for(int i=1; i<n; i++){
        if(arr[i]^arr[i-1]) count ++;
    }
    cout << count;
}