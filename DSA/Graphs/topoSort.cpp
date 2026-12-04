#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

void traverse(vector<vector<int>>& edges, vector<bool>& visited, int num, vector<int>& ans){
    int n = edges[num].size();
    visited[num] = true;
    for(int i=0; i<n; i++){
        if(!visited[edges[num][i]]) traverse(edges, visited, edges[num][i], ans);
    }
    ans.push_back(num);
}
vector<int> deapthFirstSort(int V, vector<vector<int>>& edges) {
    // code here
    vector<bool> visited(V, false);
    vector<int> ans;
    for(int i=0; i<V; i++){
        if(!visited[i]){
            traverse(edges, visited, i, ans);
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

vector<int> breadthFirstSort(int V, vector<vector<int>>& edges){
    // vector<bool> visited(V, false);
    vector<int> ans;
    vector<vector<int>> adjacency(V);
    queue<int> q;
    vector<int> inDegree(V, 0);
    for(int i=0; i<edges.size(); i++){
        adjacency[edges[i][0]].push_back(edges[i][1]);
        inDegree[edges[i][1]] ++;
    }
    for(int i=0; i<V; i++){
        if(inDegree[i]==0)  q.push(i);
    }
    while(!q.empty()){
        int num = q.front();
        ans.push_back(num);
        for(int j=0; j<adjacency[num].size(); j++){
            inDegree[adjacency[num][j]]--;
            if(inDegree[adjacency[num][j]]==0)    q.push(adjacency[num][j]);
        }
        q.pop();
    }
    return ans;
}

bool isCycle(int V, vector<vector<int>>& edges){
    // vector<bool> visited(V, false);
    vector<vector<int>> adjacency(V);
    queue<int> q;
    vector<int> ans;
    vector<int> inDegree(V, 0);
    for(int i=0; i<edges.size(); i++){
        adjacency[edges[i][0]].push_back(edges[i][1]);
        inDegree[edges[i][1]] ++;
    }
    
    for(int i=0; i<V; i++){
        if(inDegree[i]==0)  q.push(i);
    }
    

    for(int i=0; i<V; i++){
        for(int j=0; j<adjacency[i].size(); j++)    cout << adjacency[i][j] << " ";
        cout << endl;
    }

    coutLoop(V, inDegree);
    if(q.empty())   return true;
    while(!q.empty()){
        int num = q.front();
        ans.push_back(num);
        for(int j=0; j<adjacency[num].size(); j++){
            inDegree[adjacency[num][j]]--;
            if(inDegree[adjacency[num][j]]==-1)    return true;
            if(inDegree[adjacency[num][j]]==0)    q.push(adjacency[num][j]);
        }
        q.pop();
    }
    if(ans.size()!=V)   return true;
    return false;
}

int main(){
    int V, E;   cin >> V >> E;
    vector<vector<int>> edges;
    for(int i=0; i<E; i++){
        int a, b;
        cin >> a >> b;
        edges.push_back({a, b});
    }
    // for(int i=0; i<V; i++){
    //     for(int j=0; j<edges[i].size(); j++)    cout << edges[i][j] << " ";
    //     cout << endl;
    // }

    // vector<int> ans = breadthFirstSort(V, edges);
    // coutLoop(V, ans);

    if(isCycle(V, edges))   cout << "True\n";
    else    cout << "False\n";
}