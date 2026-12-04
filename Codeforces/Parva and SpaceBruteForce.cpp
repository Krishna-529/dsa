//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n, l;  cin >> n >> l;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    vector<vector<int>> lis(n);
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if(arr[j]<arr[i])   lis[i].push_back(arr[j]);
        }
        lis[i].push_back(arr[i]);
    }

    int ind = -1, maxx = 0;
    for(int i=0; i<n; i++){
        if(maxx < lis[i].size())   maxx = lis[i].size();
    }

    // cout << maxx;
    if(maxx<=l){
        cout << -1 ;
        return 0;
    }

    int xmax = -1;
    for(int i=0; i<n; i++){
        if(lis[i].size()==maxx && lis[i][l-1]>xmax) xmax = lis[i][l-1];
    }

    cout << xmax << endl;
}