#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n, m; cin >> n >> m;
    vector<pair<int, int>> queens(m);
    vector<pair<int, pair<int, int>>> x(n, {0, {INT_MAX, 0}});
    vector<pair<int, pair<int, int>>> y(n, {0, {INT_MAX, 0}});
    vector<pair<int, pair<int, int>>> sum(2*n-1, {0, {INT_MAX, 0}});
    vector<pair<int, pair<int, int>>> dif(2*n-1, {0, {INT_MAX, 0}});
    for(int i=0; i<m; i++){
        int a, b;   cin >> a >> b;
        a--; b--;
        queens[i].first = a;
        queens[i].second = b;

        x[(a)].first++;
        if(x[a].second.first>=b) x[a].second.first=b;
        if(x[a].second.second<=b) x[a].second.second=b;
          
        y[b].first++;
        if(y[b].second.first>=a) y[b].second.first=a;
        if(y[b].second.second<=a) y[b].second.second = a;            

        sum[(a + b )].first++;
        if(sum[a+b].second.first>=b) sum[a+b].second.first=b;
        if(sum[a+b].second.second<=b) sum[a+b].second.second=b;

        dif[(b - a + n - 1)].first++;
        if(dif[b-a+n-1].second.first>=b) dif[b-a+n-1].second.first=b;
        if(dif[b-a+n-1].second.second<=b) dif[b-a+n-1].second.second=b;
    }

    int ans[9]={0};
    for(int i=0; i<m; i++){
        int a, b;
        a = queens[i].first;
        b = queens[i].second;

        int count = 0;
        if(x[a].first>1){
            if(b>x[a].second.first) count++;
            if(b<x[a].second.second)    count++;
        }
        if(y[b].first>1){
            if(a<y[b].second.second)    count++;
            if(a>y[b].second.first) count++;
        }

        if(sum[a+b].first>1){
            if(b>sum[a+b].second.first)   count++;
            if(b<sum[a+b].second.second)  count++;
        }

        if(dif[b-a+n-1].first>1){
            if(b>dif[b-a+n-1].second.first) count++;
            if(b<dif[b-a+n-1].second.second)    count++;
        }
        
        ans[count]++;
    }
    for(int i=0; i<9; i++)  cout << ans[i] << " ";
}