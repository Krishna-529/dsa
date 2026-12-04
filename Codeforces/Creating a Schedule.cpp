#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int room[m];
        cinLoop(m, room);
        vector<pair<int, int>> floor;
        for(int i=0; i<m; i++)  floor.push_back(make_pair(room[i]/100, room[i]));

        sort(floor.begin(), floor.end());
        vector<pair<int, int>> v;
        int i=0;
        for(; i<n/2; i++){
            int a = floor[i].second;
            int b = floor[m-1-i].second;

            v.push_back(make_pair(a, b));
            v.push_back(make_pair(b, a));
        }
        if(n&1){
            int a = floor[i].second;
            int b = floor[m-1-i].second;

            v.push_back(make_pair(a, b));
        }
        for(int i=0; i<n; i++){
            pair<int, int> p = v[i];
            cout << p.first << " " << p.second << " ";
            cout << p.first << " " << p.second << " ";
            cout << p.first << " " << p.second << endl;
        }
    }
}