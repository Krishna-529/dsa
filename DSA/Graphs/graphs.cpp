#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

vector<vector<int>> graphMatrix(vector<vector<int>> edges, bool directed, int n){ //Space: O(N^2)
    vector<vector<int>> graph(n+1, vector<int>(n+1, 0));
    int m = edges.size();
    for(int i=0; i<m; i++){
        graph[edges[i][0]][edges[i][1]] = edges[i][2];
        if(!directed)   graph[edges[i][1]][edges[i][0]] = edges[i][2];
    }
    return graph;
}

vector<vector<pair<int, int>>> adjacencyList(vector<vector<int>> edges, bool directed, int n){ //Space: O(N^2)
    vector<vector<pair<int, int>>> graph(n+1);
    int m = edges.size();
    for(int i=0; i<m; i++){
        graph[edges[i][0]].push_back(make_pair(edges[i][1], edges[i][2]));
        if(!directed) graph[edges[i][1]].push_back(make_pair(edges[i][0], edges[i][2]));
    }
    return graph;
}

vector<int> bfsOfGraph(vector<vector<pair<int, int>>>list, int n){
    vector<bool> visited(n+1, false);
    vector<int> bfs;
    for(int i=1; i<=n; i++){
        if(!visited[i]){
            queue<int> q;
            q.push(i);
            // dfs.push_back(i);
            while(!q.empty()){
                int s = q.size();
                for(int j=0; j<s; j++){
                    int front = q.front();
                    bfs.push_back(front);
                    visited[front] = true;
                    for(int k = 0; k<list[front].size(); k++){
                        if(!visited[list[front][k].first]){
                            q.push(list[front][k].first);
                        }
                    }
                    q.pop();
                }
            }
        }
    }
    return bfs;
}

// void traverse(vector<vector<pair<int, int>>>& listGraph, int n, vector<int>& dfs, int i){
//     vector<pair<
// }

void dfsOfGraph(vector<vector<pair<int, int>>>& listGraph, int n, vector<int>& dfs){
    vector<bool> visited(n+1, false);

    for(int i=1; i<=n; i++){
        if(!visited[i]){

        }
    }
}

int main(){
    int n, m;   cin >> n >> m;
    vector<vector<int>> edges;
    for(int i=0; i<m; i++){
        int u, v, weight;
        cin >> u >> v >> weight;
        edges.push_back({u, v, weight});
    }    

    vector<vector<int>> graph = graphMatrix(edges, false, n);
    // for(int i=0; i<n+1; i++){
    //     for(int j=0; j<=n; j++){
    //         cout << graph[i][j] << " ";
    //     }   cout << endl;
    // }
    // cout << endl;

    vector<vector<pair<int, int>>> listGraph = adjacencyList(edges, false, n);
    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<listGraph[i].size(); j++){
    //         cout <<i << " " <<  listGraph[i][j].first << " " << listGraph[i][j].second << endl;
    //     }
    // }
    vector<vector<int>> adjacents(n+1);
    for(int i=1; i<=n; i++){
        for(int j=0; j<listGraph[i].size(); j++){
            adjacents[i].push_back(listGraph[i][j].first);
        }
    }
    for(int i=1; i<=n; i++) coutLoop(adjacents[i].size(), adjacents[i]);

    // vector<int> bfsTraversal = bfsOfGraph(listGraph, n);
    // coutLoop(n, bfsTraversal);

    vector<pair<int, int>> weightlessEdges;
    for(int i=0; i<m; i++)  weightlessEdges.push_back(make_pair(edges[i][0], edges[i][1]));

    vector<int> dfs;
}