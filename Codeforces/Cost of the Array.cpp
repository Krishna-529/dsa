#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        int arr[n];
        cinLoop(n, arr);
        
        
        int notFound = 1;
        bool flag = false;
        for(int i=0; i<k/2; i++)
        {
            if(arr[2*i+1] != notFound) break;
            notFound ++;
        }

        cout << notFound << endl;
    }
}