//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

//Brute Force
int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int c;  cin >> c;
        llint arr[n];
        cinLoop(n, arr);
        sort(arr, arr+n);

        int count = 0;
        for(int i=n-1; i>=0; i--
        ){
            if(arr[i]>c){
                count++;
                // cout << arr[i] << " ";
            }
            else{
                // cout << arr[i] << " ";
                for(int j=0; j<i; j++)  arr[j] = arr[j]*2LL;
            }
        }
        cout << count << endl;
        
        // int count = 0;
        // for(int i=0; i<n; i++)  if(arr[i]>c)    count++;
        // cout << count << endl;
    }
}