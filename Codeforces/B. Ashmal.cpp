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
        int n; cin >> n;
        vector<string> arr(n);
        // vector<pair<string, int>> vec(n);
        for(int i=0; i<n; i++){
            cin >> arr[i];
            // vec[i] = {arr[i], i};
        }

        // sort(string )
        string s=arr[0];
        string mn = s;

        for(int i=1; i<n; i++){
            if(arr[i]<=mn){
                s = arr[i]+s;
            }
            else{
                s.append(arr[i]);
            }
        }

        cout << s << endl;
    }
}