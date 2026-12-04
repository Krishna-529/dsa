#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n];
        cinLoop(n, a);
        int b[n];
        cinLoop(n, b);
        bool in_cycle[n];
        for(int i=0; i<n; i++){
            in_cycle[i]=false;
            b[i]--;
            a[i]--;
        }

        vector<vector<int>> v;
        for(int i=0; i<n; i++){
            if(!in_cycle[i]){
                vector<int> cycle;
                int num=a[i];
                // cout << num; 
                while(true){
                    if(in_cycle[num])  break;

                    cycle.push_back(num);
                    in_cycle[num]=true;
                    num = a[num];
                }
                v.push_back(cycle);
            }
        }
        int cycle_index[n];
        for(auto it=v.begin(); it<v.end(); it++){
            int index = it-v.begin();
            for(auto num: v[index]){
                cycle_index[num] = index;
            }
        }
        bool is_cycle_at_index_on[v.size()];
        for(int i=0; i<v.size(); i++){
            is_cycle_at_index_on[i]=true;
        }

        int total_count=0;
        for(int i=0; i<n; i++){
            // cout << cycle_index[a[b[i]]] << " ";
            if(is_cycle_at_index_on[cycle_index[a[b[i]]]]){
                // cout << "YES" << " ";
                is_cycle_at_index_on[cycle_index[a[b[i]]]] = false;
                total_count+=v[cycle_index[a[b[i]]]].size();
            }
            cout << total_count << " ";
        }
        cout << endl;
    }
}