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
        int arr[n];
        cinLoop(n, arr);
        int n1 = arr[0], n2 = arr[1];
        if(n==2){
            if(n1>n2)   cout << n1+n2 << endl;
            else    cout << 2*n1 << endl;
            continue;
        }
        else{
            int n3 = arr[2];
            if(n1==0)   cout << 0 << endl;
            else if(n2 == 0)    cout << n1 << endl;
            else if(n1<n2)   cout << 2*n1 << endl;
            else    cout << n1+n2 << endl;
        }
    }
}