#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

bool searchPath(vector<vector<int>>& adjacencyList,vector<int>& path, int cur, int b, vector<bool>& visited){
    if(cur==b){
        path.push_back(b);
        return true;
    }
    
    visited[cur] = true;
    for(int i=0; i<adjacencyList[cur].size(); i++){
        if(!visited[adjacencyList[cur][i]] && searchPath(adjacencyList, path, adjacencyList[cur][i], b, visited)){
            path.push_back(cur);
            return true;
        }
    }
    return false;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int a, b;   cin >> a >> b;
        vector<bool> visited(n+1, false);
        vector<vector<int>> adjacencyList(n+1);
        for(int i=1; i<n; i++){
            int x, y;   cin >> x >> y;
            adjacencyList[x].push_back(y);
            adjacencyList[y].push_back(x);
        }
        // for(int i=1; i<=n; i++){
        //     for(int j=0; j<adjacencyList[i].size(); j++){
        //         cout << adjacencyList[i][j] << " ";
        //     }cout << endl;
        // }

        
        vector<int> path;
        bool found = searchPath(adjacencyList, path, a, b, visited);
        reverse(path.begin(), path.end());

        // for(int i=0; i<path.size(); i++)    cout << path[i] << " ";
        // cout << endl;

        if(!(path.size()&1)){
            vector<int> v = adjacencyList[a];
            // bool flag = false;
            // int x = path[1];
            // for(int i=0; i<v.size() && !flag; i++){
                // if(v[i]!=x){
                //     vector<int> v2 = adjacencyList[v[i]];
                //     for(int j=0; j<v2.size(); j++){
                //         if(v2[j]!=a){
                //             flag = true;
                //             break;
                //         }
                //     }
                // }
            // }
            if(v.size()>1)  cout << "Loss\n";
            // if(flag == true)    
            else    cout << "Draw\n";
        }
        else{
            vector<int> v = adjacencyList[b];
            // bool flag = false;
            // int x = path[1];
            // for(int i=0; i<v.size() && !flag; i++){
            //     if(v[i]!=x){
            //         vector<int> v2 = adjacencyList[v[i]];
            //         for(int j=0; j<v2.size(); j++){
            //             if(v2[j]!=b){
            //                 flag = true;
            //                 break;
            //             }
            //         }
            //     }
            // }
            if(v.size()>1)  cout << "Win\n";
            // if(flag == true)    cout << "Win\n";
            else    cout << "Draw\n";            
        }
        // else if(path.size()&1){
        //     int ind = path.size()/2+2;
        //     int x = path[ind];
        //     vector<int> v = adjacencyList[x];
        //     int  num1=path[ind-1], num2=path[ind+1];
        //     bool flag = false;
        //     for(int i=0; i<v.size() && !flag; i++){
        //         if(v[i]!=num1 && v[i]!=num2){
        //             vector<int> v2 = adjacencyList[v[i]];
        //             for(int j=0; j<v2.size(); j++){
        //                 if(v2[j]!=x){
        //                     flag = true;
        //                     break;
        //                 }
        //             }
        //         }
        //     }
        //     if(flag == true)    cout << "Win\n";
        //     else    cout << "Draw\n";           
        // }
        // else{
        //     int ind = path.size()/2;
        //     int x = path[ind];
        //     vector<int> v = adjacencyList[x];
        //     int  num1=path[ind-1], num2=path[ind+1];
        //     bool flag = false;
        //     for(int i=0; i<v.size() && !flag; i++){
        //         if(v[i]!=num1 && v[i]!=num2){
        //             vector<int> v2 = adjacencyList[v[i]];
        //             for(int j=0; j<v2.size(); j++){
        //                 if(v2[j]!=x){
        //                     flag = true;
        //                     break;
        //                 }
        //             }
        //         }
        //     }
        //     if(flag == true)    cout << "Win\n";
        //     else    cout << "Draw\n";  
        // }
    }
}