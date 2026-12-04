#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

bool swaap(pair<long long int, int> a, pair<long long int, int> b){
    if(a.second>b.second) return true;
    else return false;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int arr[n][m];
        pair<long long int, long long int> sum[n];
        for(int i=0; i<n; i++)
        {
            sum[i].first = i;
            sum[i].second = 0;
            // int factor = m;
            for(int j=0; j<m; j++)  
            {
                cin >> arr[i][j];
                // sum[i].first += arr[i][j]*1LL*factor;
                sum[i].second += arr[i][j];
                // factor--;
            }
        }

        sort(sum, sum+n, swaap);
        long long int factor = m*1LL*n;
        long long int score = 0;

        for(auto p: sum){
            int index = p.first;
            for(int i=0; i<m; i++){
                score += arr[index][i]*1LL*factor;
                factor--;
            }
        }

        cout << score << endl;
    }
}