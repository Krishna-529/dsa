//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl << endl << endl;

int main(){
        int n; cin >> n;
        vector<vector<int>> arr(n, vector<int>(n));

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                char c; cin >> c;
                if(c=='.') arr[i][j]=0;
                else arr[i][j]=1;
            }
        }

        vector<vector<int>> count(n, vector<int>(n, 0));
        int topCount = 0;
        for(int i=0; i<n; i++){
            if(arr[i][0] == 1){
                topCount++;
            }
            count[i][0] = topCount;
        }
        int leftCount = 0;
        for(int j=0; j<n; j++){
            if(arr[0][j] == 1){
                leftCount++;
            }
            count[0][j] = leftCount;
        }

        for(int i=1; i<n; i++){
            for(int j=1; j<n; j++){
                count[i][j] = (count[i-1][j]+count[i][j-1]-count[i-1][j-1]) + arr[i][j];
            }
        }

        long long maxProduct = 0;
        pair<int, int> index;

        for(int i=0; i<n-1; i++){
            for(int j=0; j<n-1; j++){
                long long product = count[i][j];
                product = product*1LL*(count[i][n-1]-count[i][j]);
                product = product*1LL*(count[n-1][j]-count[i][j]);
                product = product*1LL*(count[n-1][n-1]+count[i][j] - count[i][n-1] - count[n-1][j]);

                if(product >= maxProduct){
                    maxProduct = product;
                    index.first = i;
                    index.second = j;
                }
            }
        }

        cout << maxProduct  << endl;
        cout << index.first+1 << " " << index.second+1 << endl;
}