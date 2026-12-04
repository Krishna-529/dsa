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
        int b[n];
        cinLoop(n, b);

        vector<int> count(n+1, 0);
        for(int i=0; i<n; i++)  count[b[i]]++;

        bool flag = true;
        for(int i=1; i<=n; i++){
            if(count[i]%i){
                flag = false;
                break;
            }
        }

        vector<vector<int>> index(n+1);
        for(int i=0; i<n; i++){
            index[b[i]].push_back(i);
        }

        if(flag==false) cout << -1 << endl;
        else{
            int cur = 1;
            for(int i=1; i<=n; i++){
                int size = index[i].size();
                int k=0;
                for(int j=0; j<(size/i); j++){
                    for(int l=0; l<i; l++){
                        b[index[i][k]] = cur;
                        k++;
                    }
                    cur++;
                }
            }

            coutLoop(n, b);
        }
    }
}