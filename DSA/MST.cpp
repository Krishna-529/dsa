//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int findParent(int child, unordered_map<int, int> &parents){
    if(parents[child]==child)   return child;
    else{
        
    }
}

int main(){
    int n, m;   cin >> n >> m;
    vector<vector<int>> edges(m);
    for(int i=0; i<m; ++i){
        int u,v, w; cin >> u >> v >> w;
        edges.push_back({w, u, v});
    }

    unordered_map<int, int> parents;
    vector<bool> visited(n, false);

    for(int i=1; i<=n; i++) parents[i] = i;
    sort(edges.begin(), edges.end());


}