#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int a[n];
        cinLoop(n, a);
        int b[m];
        cinLoop(m, b);

        bool green_flag = true;

        pair <int, int> arr[n];
        for(int i=0; i<n; i++){
            arr[i].first = min(a[i], b[0]-a[i]);
            arr[i].second = max(a[i], b[0]-a[i]);
        }
        

        a[0] = arr[0].first;

        for(int i=0; i<n-1 && green_flag; i++)
        {
            if(arr[i+1].first >= a[i])
            {
                a[i+1] = arr[i+1].first;
            }
            else if(arr[i+1].second >= a[i])
            {
                a[i+1] = arr[i+1].second;
            }
            else  green_flag = false;
        }

        if(green_flag)  cout << "YES\n";
        else    cout << "NO\n";
    }
}