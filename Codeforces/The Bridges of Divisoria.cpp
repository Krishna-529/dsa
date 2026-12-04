#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    //0 excluded
    int n;  cin >> n;
    int size = 1e6+1;
    unordered_map<int, bool> m;
    vector<unordered_set<int>> v(size);

    int arr[n];
    cinLoop(n, arr);  
    for(int i=0; i<n; i++){
        m[arr[i]]=true;
    }

    vector<bool> visited(size, false);
    // vector<vector<int>> divisors;

    sort(arr, arr+n);

    int primes = 0;
    for(int i=0; i<n; i++){
        if(!visited[arr[i]]){
            primes++;
            // cout << " 1 ";
            int x = arr[i];
            for(int j=x; j<size; j+=x){
                if(m[j]){
                    // if(visited[j]==true){
                        v[j].insert(primes-1);
                        // cout << primes-1 << " ";
                    // }
                    visited[j] = true;
                }
            }
        }
    }
    
    vector<vector<int>> divisors;
    int count = 0;
    // cout<< 
    for(int i=0; i<size; i++){
        if(v[i].size()>1){
            divisors.push_back({});
            for(auto x: v[i])   divisors[count].push_back(x);
            count++;
        }
    }

    // cout << endl << divisors.size()/ << endl;

    vector<unordered_set<int>> adjacency(primes);
    for(int i=0; i<count;  i++){
        for(int j=0; j<divisors[i].size(); j++){
            for(int k=j+1; k<divisors[i].size(); k++){
                adjacency[divisors[i][j]].insert(divisors[i][k]);
                adjacency[divisors[i][k]].insert(divisors[i][j]);
            }
        }
    }

    //Set to vectors adjacency list

    int n1 = adjacency.size();
    vector<bool> revisited(n1, false);
    int ans = 0;
    for(int i=0; i<adjacency.size(); i++){
        if(!revisited[i]){
            ans++;
            revisited[i] = true;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int x = q.front();
                revisited[x] = true;
                for(auto num: adjacency[x]){
                    if(!revisited[num]) q.push(num); 
                }
                q.pop();
            }
        }
    }
    cout << ans-1;
}