//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

void dfs(vector<vector<pair<int, int>>>&adj, int i, vector<int>& distance, vector<vector<int>>& path, vector<bool>& visited){
    // path[i].push_back(i);
    visited[i] = true;
    for(int j=0; j<adj[i].size(); j++){
        int vert = adj[i][j].first;
        int weight = adj[i][j].second;
        if(!visited[vert]){
            path[vert] = path[i];
            path[vert].push_back(i);
            distance[vert] = distance[i]+weight;
            dfs(adj, vert, distance, path, visited);
        }
    }
}

int main(){
    int n, q;   cin >> n >> q;
    vector<vector<pair<int, int>>> adj(n+1);
    vector<bool> visited(n+1, false);
    for(int i=0; i<n-1; i++){
        int a, b, c;    cin >> a >> b >> c;

        adj[a].push_back(make_pair(b, c));
        adj[b].push_back(make_pair(a, c));
    }

    vector<vector<int>> path(n+1);
    // path[1].push_back(1);
    vector<int> distance(n+1);
    distance[0] = 0;
    dfs(adj, 1, distance, path, visited);
    for(int i=1; i<=n; i++){
        path[i].push_back(i);
        // for(auto num: path[i]) cout << num << " ";
        // // cout << distance[i];
        // cout << endl;
    }

    // for(int i=1; i<=n; i++) cout << m[i] << endl;
    
    while(q--){
        int s;  cin >> s;
        unordered_map<int, int> m;

        int s1 = s;
        while(s1--){
            int x;  cin >> x;
            unordered_set<int> st;
            for(auto vertex: path[x]){
                st.insert(distance[x]-distance[vertex]);
            }
            for(auto num: st){
                m[num]++;
                cout << num << " ";
            }
            cout << endl;
        }

        int count = 0;
        for(auto pair: m)  if(pair.second==s)   count ++;
        cout << count << endl;         
    }
}