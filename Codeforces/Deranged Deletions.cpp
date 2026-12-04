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
        vector<int> arr(n);
        cinLoop(n, arr);
        while(arr.size()){
            vector<int> sorted = arr;
            n = arr.size();
            sort(sorted.begin(), sorted.end());
            int i=0;
            for(; i<n && arr[i]!=sorted[i]; i++);
            if(i==n)    break;
            else{
                for(; i<n-1; i++)   arr[i] = arr[i+1];
                arr.pop_back();
            }
        }
        n = arr.size();
        if(n==0)    cout << "NO\n";
        else{
            cout << "YES\n";
            cout << n << endl;
            coutLoop(n, arr);
        }
    }
}