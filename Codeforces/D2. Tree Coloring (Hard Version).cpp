//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;
    
void traverse(int node, int n, vector<vector<int>> &adj, vector<bool>& visited, vector<int> & dist, vector<int> &motherOf){
    if(visited[node])  return;
    visited[node] = true;
    for(auto otherNode: adj[node]){
        if(!visited[otherNode]){
            dist[otherNode] = dist[node]+1;
            motherOf[otherNode] = node;
            traverse(otherNode, n, adj, visited, dist, motherOf);
        }
    }
}

void colorNode(int lastNode, int level, vector<int> &motherOf, vector<vector<int>> &nodesAtDistance, vector<int> & colored, vector<int> &numberOfChildren, vector<int> &numberOfChildrenColored, vector<bool> &allChilrenColored){
    if(level==-1)   return;
    for(auto node: nodesAtDistance[level]){
        if(node!=motherOf[lastNode] && !colored[node] && !allChilrenColored[node]){
            colored[node] = true;
            numberOfChildrenColored[node]++;
            if(numberOfChildren[node]==numberOfChildrenColored[node])   allChilrenColored[node]=true;
            cout << node << ' ';
            colorNode(node, level-1, motherOf,nodesAtDistance, colored, numberOfChildren, numberOfChildrenColored, allChilrenColored);
            return;
        }
    }
    for(auto node: nodesAtDistance[level]){
        if(node!=motherOf[lastNode] && !colored[node]){
            colored[node] = true;
            numberOfChildrenColored[node]++;
            if(numberOfChildren[node]==numberOfChildrenColored[node])   allChilrenColored[node]=true;
            cout << node << ' ';
            colorNode(node, level-1, motherOf,nodesAtDistance, colored, numberOfChildren, numberOfChildrenColored, allChilrenColored);
            return;
        }
    }
    colorNode(0, level-1, motherOf, nodesAtDistance, colored, numberOfChildren, numberOfChildrenColored, allChilrenColored);
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        vector<vector<int>> adj(n+1);
        for(int i=0; i<n-1; i++){
            int x, y;   cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }

        //To be destroyed
        // for(int i=1; i<=n; i++){
        //     for(auto node: adj[i])  cout << node << ' ';
        //     cout << endl;
        // }

        vector<bool> visited(n+1, false);
        vector<int> dist(n+1);
        vector<int> motherOf(n+1);  motherOf[0] = -1;
        dist[1] = 0;
        traverse(1, n, adj, visited, dist, motherOf);
        vector<vector<int>> nodesAtDistance(n+1);
        for(int i=1; i<=n; i++){
            nodesAtDistance[dist[i]].push_back(i);
        }

        vector<int> numberOfChildren(n+1);
        vector<int>numberOfChildrenColored(n+1, 0);
        vector<bool> allChilrenColored(n+1, false);
        for(int i=1; i<=n; i++){
            if(i==1)    numberOfChildren[i] = adj[i].size();
            else numberOfChildren[i] = adj[i].size()-1;
        }

        // To be destroyed
        // for(int i=0; i<=n; i++){
        //     for(auto node: nodesAtDistance[i])  cout << node << ' ';
        //     cout << endl;
        // }

        int count = 0;
        vector<int> colored(n+1);
        for(int i=n-1; i>=0; i--){
            vector<int> vec = nodesAtDistance[i];
            reverse(vec.begin(), vec.end());
            for(auto node: vec){
                if(!colored[node]){
                    colored[node] = true;
                    cout << node << " ";
                    count++;
                    colorNode(node, i-1, motherOf, nodesAtDistance, colored, numberOfChildren, numberOfChildrenColored, allChilrenColored);
                    cout << endl;
                }
            }
        }
        cout << endl << endl; 

        // cout << count << endl;
    }
}