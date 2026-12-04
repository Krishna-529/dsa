#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;  cin >> t;
    while(t--){
        int n;
        cin >> n;
        long a[n];
        for(int i=0; i<n; i++)  cin >> a[i];
        long b[n];
        for(int i=0; i<n; i++)  cin >> b[i];

        long min_dif = LONG_MAX;
        int flag = 0;
        long neg = -1;
        for(int i=0; i<n && flag<2; i++)
        {
            if(a[i]<b[i])
            {
                neg = b[i]-a[i];
                flag++;
            }
            else if((a[i]-b[i])<min_dif)
            {
              min_dif = (a[i]-b[i]);
            }
        }
        
        if(flag == 0) cout << "YES\n";
        else if(flag == 2)   cout << "NO\n";
        
        else if(min_dif >= neg) cout << "YES\n";
        else    cout << "NO\n";
    }
}