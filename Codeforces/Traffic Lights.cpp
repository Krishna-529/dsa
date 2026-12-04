#include <bits/stdc++.h>
using namespace std;
#define pii pair<int, int>
#define INF INT_MAX

int main() {
    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;
        vector<vector<int>> adj(n + 1);
        for (int i = 0; i < m; i++) {
            int u, v; cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<pair<int, int>> dist(n + 1, {INF, INF}); // {total_time, waiting_time}
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;
        dist[1] = {0, 0};
        pq.push({0, 0, 1}); // {total_time, waiting_time, node}

        while (!pq.empty()) {
            auto [curr_time, wait_time, u] = pq.top(); pq.pop();
            if (dist[u] < make_pair(curr_time, wait_time)) continue;
            int deg = adj[u].size();
            if (deg == 0) continue;

            for (int i = 0; i < deg; i++) {
                int v = adj[u][i];
                int rem = (i - (curr_time % deg) + deg) % deg; // waiting needed
                int new_wait = wait_time + rem;
                int new_time = curr_time + rem + 1; // wait rem, move 1 sec
                if (make_pair(new_time, new_wait) < dist[v]) {
                    dist[v] = {new_time, new_wait};
                    pq.push({new_time, new_wait, v});
                }
            }
        }

        cout << dist[n].first << " " << dist[n].second << "\n";
    }
}
