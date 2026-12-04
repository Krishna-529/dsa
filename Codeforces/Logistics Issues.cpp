#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n; cin >> n;
    int m, k;   cin >> m >> k;
    // if(k==0 || k==1){
    //     cout << -1;
    //     return 0;
    // }

    vector<int> minCost(n+1, INT_MAX);
    vector<int> resourses;
    vector<bool> isAResourse(n+1, false);
    for(int i=0; i<k; i++){
        int x;  cin >> x;
        minCost[x] = 0;
        resourses.push_back(x);
        isAResourse[x] = true;
    }
    vector<int> minToReachAnotherDepo(n+1, INT_MAX);

    vector<vector<pair<int, int>>> adjacency(n+1);
    for(int i=0; i<m; i++){
        int a, b, c;    cin >> a >> b >> c;
        // cout << a;
        adjacency[a].push_back(make_pair(b, c));
        adjacency[b].push_back(make_pair(a, c));
        if(isAResourse[a] && isAResourse[b]){
            minToReachAnotherDepo[a] = min(minToReachAnotherDepo[a], c);
            minToReachAnotherDepo[b] = min(minToReachAnotherDepo[b], c);
        }
    }

    // for(int i=1; i<=n; i++){
    //     for(auto pair: adjacency[i]){
    //         cout << pair.first << " " << pair.second << endl;
    //     }
    //     cout << endl;
    // }

    vector<vector<pair<int, int>>> reachers(n+1);
    unordered_map<int, int> donttouch;

    for(int i=0; i<k; i++){
        // int cost = 0;
        queue<pair<int, int>> q;
        q.push(make_pair(resourses[i], 0));
        while(!q.empty()){
            int n1 = q.size();
            for(int j=0; j<n1; j++){
                pair<int, int> p = q.front();
                int num = p.first;
                int cost = p.second;
                for(int l=0; l<adjacency[num].size(); l++){
                    if(adjacency[num][l].first == donttouch[num])   continue;
                    donttouch[adjacency[num][l].first] = num;
                    reachers[adjacency[num][l].first].push_back(make_pair(resourses[i], cost+adjacency[num][l].second));
                    if(minCost[adjacency[num][l].first]>cost+adjacency[num][l].second){
                        minCost[adjacency[num][l].first]=cost+adjacency[num][l].second;
                        q.push(make_pair(adjacency[num][l].first, minCost[adjacency[num][l].first]));
                    }
                }
                q.pop();
                donttouch[num] = 0;
            }
        }
    }

    for(int i=0; i<k; i++){
        minCost[resourses[i]] = minToReachAnotherDepo[resourses[i]];
    }

    for(int i=1; i<n+1; i++){
        for(int j=0; j<reachers[i].size(); j++){
            // cout << i << " " << reachers[i][j].first << " " << reachers[i][j].second << endl;
            minCost[reachers[i][j].first] = min(minCost[reachers[i][j].first], reachers[i][j].first+minCost[i]);
        }
        cout << endl;
    }

        // for(int i=1; i<=n; i++){
        //     if(minCost[i] == INT_MAX)  {
        //         cout << -1;
        //         return 0;
        //     }
        // }
        // cout << endl;
        for(int i=1; i<=n; i++){
            if(minCost[i] == INT_MAX)  cout << -1 << " ";
            else cout << minCost[i] << " ";
        }
}
