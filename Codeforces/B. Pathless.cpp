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
        int n, s; cin >> n >> s;
        int arr[n];
        cinLoop(n, arr);

        int sum = accumulate(arr, arr+n, 0);

        int freq[3]={0, 0, 0};
        for(int i=0; i<n; i++){
            freq[arr[i]]++;
            // cout << freq[i] << " ";
        }

        if(sum>s){
            coutLoop(n, arr);
        }
        else if(sum==s)  cout << -1 << endl;
        else if(s-sum == 1){
            while(freq[0]--)    cout << 0 << " ";
            while(freq[2]--)    cout << 2 << " ";
            while(freq[1]--)    cout << 1 << " ";
            cout << endl;
        }
        else cout << -1 << endl;
    }
}