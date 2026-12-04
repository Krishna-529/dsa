//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        vector<pair<int, int>> v;
        // unordered_map<int, bool> m;
        // unordered_set<int> s;
        vector<vector<int>> adj(n+1);
        for(int i=0; i<n-1; i++){
            int x, y;   cin >> x >> y;
            v.push_back(make_pair(x, y));
            // m[x]++;
            // m[y]++;
            adj[x].push_back(y);
            adj[y].push_back(x);
            // s.insert(x);
            // s.insert(y);
        }

        int critical = -1;
        for(int i=1; i<=n; i++){
            if(adj[i].size()==2){
                critical = i;
                break;
            }
        }

        // int critical = -1;
        // for(auto num: s){
        //     if(m[num]==2){
        //         critical = num;
        //         break;
        //     }
        // }
        // if(n==2)    cout << "YES\n" << v[0].second << " " <<  v[0].first << endl;
        if(critical==-1)    cout << "NO" << endl;
        else{
            
                cout << "YES\n";
                unordered_map<int, bool> traversed;
                traversed[critical] = true;
                cout << critical << " " <<adj[critical][0]<< endl;
                traversed[adj[critical][0]] = true;
                
                cout << adj[critical][1] << " " << critical << endl;
                traversed[adj[critical][1]] = true;

                queue<pair<int, bool>> st;
                st.push(make_pair(adj[critical][0], true));
                st.push(make_pair(adj[critical][1], false));
                while(st.size()){
                    pair<int, bool> p = st.front();
                    for(int i=0; i<adj[p.first].size(); i++){
                        if(!traversed[adj[p.first][i]]){
                            if(p.second){
                                cout << adj[p.first][i] << " " << p.first << endl;
                            }
                            else cout << p.first << " " << adj[p.first][i] << endl;
                            traversed[adj[p.first][i]]=true;

                            st.push(make_pair(adj[p.first][i], !p.second));
                        }
                    }
                    st.pop();
                
            }
        }
    }
}