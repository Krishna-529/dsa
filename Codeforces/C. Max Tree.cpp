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
        vector<pair<int, int>> vec;
        unordered_map<int, int> val;
        vector<vector<vector<int>>> adj(n+1);

        for(int i=0; i<n-1; i++){
            int u, v, x, y; cin >> u >> v >> x >> y;
            adj[u].push_back({v, x, y});
            adj[v].push_back({u, x, y});
        }

        int node = 1;
        val[node] = 0;
        vec.push_back({0, 1});
        vector<bool> visited(n+1, false);
        // visited[node] = true;
        queue<int> q;
        q.push(node);
        while(q.size()){
            int u = q.front();
            visited[u] = true;

            for(int i=0; i<adj[u].size(); i++){
                int v = adj[u][i][0];
                if(visited[v])  continue;

                int x = adj[u][i][1];
                int y = adj[u][i][2];

                if(x>y){
                    if(u>v){
                        val[v] = val[u] + 1;
                        vec.push_back({val[v], v});
                    }
                    else{
                        val[v] = val[u]-1;
                        vec.push_back({val[v], v});
                    }
                }
                else{
                    if(u<v){
                        val[v] = val[u] + 1;
                        vec.push_back({val[v], v});
                    }
                    else{
                        val[v] = val[u]-1;
                        vec.push_back({val[v], v});
                    }
                }

                q.push(v);
            }
            q.pop();
        }     
        
        sort(vec.begin(), vec.end());
        vector<int> ans(n);

        for(int i=0; i<n; i++){
            ans[vec[i].second - 1] = i+1;
        }

        coutLoop(n, ans);

        // for(int i=0; i<vec.size(); i++){
        //     cout << vec[i].second << " ";
        // }
        // cout << endl;
    }
}