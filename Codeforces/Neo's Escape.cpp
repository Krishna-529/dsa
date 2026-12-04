#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        for(int i=0; i<n; i++){
            cin >> arr[i];
            arr[i] = 1e9-arr[i];
        }

        map<int, vector<int>> biggest;
        int j = 0;
        for(int i=0; i<n; i++){
            if(i==0 || arr[i]!=arr[i-1]){
                biggest[arr[i]].push_back(j);
                j++;
            }
        }

        unordered_map<int, bool> accessible;
        int count=0;

        for(auto p: biggest){
            vector<int> indices = p.second;
            for(auto index: indices){
                if(accessible[index]){
                    accessible[index+1]=true;
                    accessible[index-1] = true;
                }
                else{
                    count++;
                    accessible[index+1]=true;
                    accessible[index-1] = true;
                }
            }
        }
        cout << count << endl;
    }
}