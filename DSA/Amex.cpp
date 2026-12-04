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
        int m;  cin >> m;
        vector<vector<bool>> mat(n, vector<bool>(m));

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                int x;  cin >> x;
                mat[i][j] = x;
            }
        }

        int contTop[n][m], contLeft[n][m];
        for(int i=0; i<n; i++){
            if(i==0){
                
            }
        }
    }
}