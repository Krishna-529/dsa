#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i];

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int a[n], b[m];
        cinLoop(n, a);
        cinLoop(m, b);

        sort(b, b+m);
        a[0] = min(b[0] - a[0], a[0]);

        bool green_flag = true;

        for(int i=1; i<n && green_flag; i++)
        {
            int *it = lower_bound(b, b+m, a[i]+a[i-1]);
            if(it == b+m)
            {
                if(a[i] < a[i-1])   green_flag = false;
            }
            else
            {
                int x = *it;
                int y = x-a[i];
                if(a[i] < y)
                {
                    if(a[i-1] > a[i])   a[i] = y;
                }
                else
                {
                    a[i] = y;
                }
                
            }
        }

        // coutLoop(n, a);

        if(green_flag) cout << "YES\n";
        else    cout << "NO\n";
    }
}