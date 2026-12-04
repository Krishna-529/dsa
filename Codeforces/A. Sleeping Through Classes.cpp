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
        int n, k;  cin >> n >> k;
        string str; cin >> str;

        int count = 0, k_dup = 0;
        for(int i=0; i<n; i++){
            if(str[i]=='1') k_dup  = k;
            else{
                if(k_dup == 0) count++;
                else k_dup--;
            }
        }

        cout << count << endl;
    }
}