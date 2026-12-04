#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int arr[n][m];
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                cin >> arr[i][j];
            }
        }

        int val[n*m + 1]={0};
        val[arr[0][0]] = 1;
        for(int i=1; i<n; i++)
        {
            if(arr[i][0] == arr[i-1][0])    val[arr[i][0]] = 2;
            else if(val[arr[i][0]]!=2)      val[arr[i][0]] = 1;
        }

        for(int j=1; j<m; j++)
        {
            if(arr[0][j] == arr[0][j-1])    val[arr[0][j]] = 2;
            else if(val[arr[0][j]]!=2)      val[arr[0][j]] = 1;
        }

        for(int i=1; i<n; i++)
        {
            for(int j=1; j<m; j++)
            {
                if(arr[i][j]==arr[i][j-1] || arr[i][j]==arr[i-1][j])    val[arr[i][j]]=2;
                else if(val[arr[i][j]]!=2)      val[arr[i][j]] = 1;
            }
        }

        sort(val, val+m*n+1);
        long long int count = 0;
        for(int i=0; i<n*m; i++)    count+=val[i];

        cout << count << endl;        
    }

    return 0;
}