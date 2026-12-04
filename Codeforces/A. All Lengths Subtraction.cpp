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
        deque<int> dq;
        for(int i=0; i<n; i++){
            int x;  cin >> x;
            dq.push_back(x);
        }

        bool flag  = false;
        for(int i=1; i<=n; i++){
            if(dq.front() == i){
                dq.pop_front();
            }
            else if(dq.back() == i){
                dq.pop_back();
            }
            else{
                flag = true;
                break;
            }
        }

        if(flag)    cout << "NO\n";
        else cout << "YES\n";
    }
}