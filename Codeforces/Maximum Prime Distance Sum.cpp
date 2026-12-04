//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;
void findPrimes(vector<int>& primes){
    unordered_map<int, bool> m;
    for(int i=2; i<2000003 ; i++){
        for(int j=2*i; j<=2000003 ; j+=i){
            m[j] = true;
        }
    }

    for(int i=2; i<=2000003 ; i++)   if(!m[i])   primes.push_back(i);
}

int main(){
    vector<int> primes;
    findPrimes(primes);

    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n+1];
        for(int i=0; i<n; i++){
            int x;  cin >> x;
            int ind = lower_bound(primes.begin(), primes.end(), x)-primes.begin();
            arr[i+1] = primes[ind];
        }

        vector<vector<int>> adj(n+1);
        for(int i=1; i<n; i++){
            int a, b;   cin >> a >> b;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        int smallest = INT_MAX;
        for(int i=1; i<=n; i++){
            if(arr[i]<smallest && adj[i].size()==1) smallest = arr[i];
        }

        vector<int> smalls;
        for(int i=1; i<n; i++)  if(arr[i]==smallest)    smalls.push_back(i);
        int max=0;
        for(int i=0; i<smalls.size(); i++){
            int j = smalls[i];
            
        }
    }
}