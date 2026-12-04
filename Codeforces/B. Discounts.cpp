//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        int a[n];
        cinLoop(n, a);
        int b[k];
        cinLoop(k, b);

        sort(a, a+n, greater<int>());
        sort(b, b+k);

        long long int sum = 0;
        
        int left=n, i=0;
        for(int j=0; j<k && i<n; j++){
            if(b[j] <= left){
                for(int x=0; x<b[j]-1; x++){    
                    sum += a[i];
                    // cout << a[i] << endl;
                    i++;
                   
                }
                i++;

                left -= b[j];
            }
            else{
                break;
            }
        }
        for(; i<n; i++){
            sum += a[i];
            // cout << a[i] << endl;
        }
        

        cout << sum << endl;
    }
}