//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];

#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

bool phuchuk(pair<long long, long long>a, pair<long long, long long> b){
    if(a.second > b.second) return false;
    else if(a.second == b.second){
        if(a.first > b.first)   return true;
        else return true;
    }
    else return true;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        vector<pair<long long, long long>> v(n);
        for(int i=0; i<n; i++)  cin >> v[i].first >> v[i].second;

        sort(v.begin(), v.end(), phuchuk);

        // for(int i=0; i<n; i++)  cout << v[i].first << " " << v[i].second << endl;
        // cout << endl << endl;

        int threshold = -1;
        int lastIncluded = -1;
        int count = 0;
        for(int i=0; i<n; i++){
            pair<long long, long long> p = v[i];
            if(p.first > threshold){
                count++;
                if(p.first <= lastIncluded) threshold = lastIncluded;
                
                lastIncluded = p.second;
            }
        }
        cout << count << endl;
    }
}   