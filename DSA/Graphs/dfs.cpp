#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

vector<vector<int>> adjacencyList(vector<pair<int, int>> edges, bool directed, int n){ //Space: O(N^2)
    vector<vector<int>> list(n+1);
    int m = edges.size();
    for(int i=0; i<m; i++){
        list[edges[i].first].push_back(edges[i].second);
        if(!directed)   list[edges[i].second].push_back(edges[i].first);
    }
    return list;
}

void traverse(vector<vector<int>>& listGraph, vector<bool>& visited, int n, vector<int>& dfs, int i){
    dfs.push_back(i);
    visited[i] = true;
    cout << i << " ";

    int size = listGraph[i].size();
    for(int j=0; j<size; j++){
        if(!visited[listGraph[i][j]])   traverse(listGraph, visited, n, dfs, listGraph[i][j]);
    }
}

void dfsOfGraph(vector<vector<int>>& listGraph, int n, vector<int>& dfs){
    vector<bool> visited(n+1, false);

    for(int i=1; i<=n; i++){
        if(!visited[i]){
            traverse(listGraph, visited, n, dfs, i);
        }
    }
}

int main(){
    int n, m;   cin >> n >> m;
    vector<pair<int,int>> edges;
    for(int i=0; i<m; i++){
        int u, v, weight;
        cin >> u >> v >> weight;
        edges.push_back(make_pair(u, v));
    }

    vector<vector<int>> listGraph = adjacencyList(edges, false, n);

    vector<int> dfs;
    dfsOfGraph(listGraph, n, dfs);
    cout << endl;
}