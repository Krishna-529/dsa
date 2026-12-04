#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;  cin >> t;
    while(t--){
        int n , m;  cin >> n >> m;

        string str; cin >> str;

        long long a[n][m];
        long long c[m]={0}, r[n]={0};
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                cin >> a[i][j];
                c[j]+=a[i][j];
                r[i]+=a[i][j];
            }
        }

        int i=0, j=0;
        for(int k=0; k<str.length(); k++)
        {
            if(str[k]=='D')
            {
                a[i][j] = -r[i];
                c[j] += a[i][j];
                i++;
            }
            else
            {
                a[i][j] = -c[j];
                r[i] += a[i][j];
                j++;
            }
        }
        a[n-1][m-1] = -c[m-1];

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}