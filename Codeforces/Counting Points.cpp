#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m;   cin >> n >> m;
        vector<vector<pair<long long int, long long int>>> v(m+1);

        vector <int> c(n);
        vector <int> r(n);

        for(int i=0; i<n; i++)  cin >> c[i];
        for(int i=0; i<n; i++)  cin >> r[i];

        int y_max = 0;
        for(int i=0; i<n; i++){
            long long int x = r[i];
            for(int y=0; y<=r[i]; y++){
                y_max = max(y, y_max);
                while(x>=0 && x*x+y*y>r[i]*r[i])    x--;
                v[y].push_back(make_pair(c[i]-x, c[i]+x));
            }
        }
        
        long long int count=0;
        for(int i=0; i<=y_max; i++){
            if(v[i].empty())    break;

            sort(v[i].begin(), v[i].end());
            long long int count_i=0;
            count_i += v[i][0].second - v[i][0].first + 1;
            long long int rightmost = v[i][0].second;
            for(int j=1; j<v[i].size(); j++){
                count_i += v[i][j].second - v[i][j].first + 1;
                if(v[i][j].first <= rightmost){
                    count_i -= min(v[i][j].second, rightmost) - v[i][j].first + 1;
                }
                rightmost = max(rightmost, v[i][j].second);
            }
            if(i==0)    count += count_i;
            else    count += 2*1LL*count_i;
        }

        cout << count << endl;
    }
}