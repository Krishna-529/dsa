//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

vector<vector<pair<int, int>>> findAllCycles(int V, const vector<pair<int, int>> &edges) {
    vector<vector<int>> adj(V);
    for (auto p : edges) {
        int u = p.first, v = p.second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(V, false);
    vector<int> parent(V, -1);
    set<vector<pair<int, int>>> uniqueCycles;
    vector<vector<pair<int, int>>> result;

    function<void(int)> dfs = [&](int u) {
        visited[u] = true;
        for (int v : adj[u]) {
            if (!visited[v]) {
                parent[v] = u;
                dfs(v);
            } else if (v != parent[u]) {
                vector<pair<int, int>> cycle;
                int cur = u;
                set<int> seen;
                bool found = false;

                while (cur != -1) {
                    if (cur == v) {
                        found = true;
                        break;
                    }
                    if (seen.count(cur)) break;
                    seen.insert(cur);

                    int par = parent[cur];
                    if (par == -1) break; // 

                    cycle.emplace_back(min(cur, par), max(cur, par));
                    cur = par;
                }

                if (!found) continue;

                cycle.emplace_back(min(u, v), max(u, v)); 

                sort(cycle.begin(), cycle.end());
                if (uniqueCycles.insert(cycle).second)
                    result.push_back(cycle);
            }
        }
    };

    for (int i = 0; i < V; i++) {
        if (!visited[i])
            dfs(i);
    }

    return result;
}

string getKey(int u, int v){
    return to_string(u)+"|"+to_string(v);
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        vector<pair<int, int>> edges(n);
        int maxNode = 0;
        for(int i=0; i<n; i++) {
            cin >> edges[i].first >> edges[i].second;
            maxNode = max({maxNode, edges[i].first, edges[i].second});
        }
        int V = maxNode + 1;

        unordered_map<string, bool> notTake;

        vector<vector<pair<int, int>>> cycles = findAllCycles(V, edges);
        for(auto &v: cycles){
            pair<int, int> minEdge = {INT_MAX, INT_MAX};
            for(auto &p: v){
                if (p < minEdge)
                    minEdge = p;
            }
            string key = getKey(minEdge.first, minEdge.second);
            notTake[key] = true;
        }

        vector<int> finalEdges;
        for(int i=0; i<n; i++){
            int u = edges[i].first, v = edges[i].second;
            string key = getKey(u, v);
            if(!notTake[key])
                finalEdges.push_back(i+1);
        }

        cout << finalEdges.size() << endl;
        for(auto p: finalEdges)
            cout << p<< " ";
        cout << endl;
    }
}
