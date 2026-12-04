//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n, t;   cin >> n >> t;
    int arr[n];
    cinLoop(n, arr);

    sort(arr, arr+n);
    int count = 0;
    for(int i=0; i<n; i++){
        if(arr[i]>t)    break;
        
        t-=arr[i];
        count++;
    }
    cout << count;  
}