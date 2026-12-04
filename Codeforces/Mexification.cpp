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
        int n, k;   cin >> n >> k;
        int a[n];
        cinLoop(n, a);

        vector<int> count(n, 0);
        for(int i=0; i<n; i++){
            if(a[i]<n)  count[a[i]]++;
        }

        // coutLoop(n, count);

        if(k==1){
            long long sum = 0;

            long long c = 0;
            for(int i=0; i<n; i++){
                if(count[i]==1){
                    sum+=i;
                    c++;
                }
                else if(count[i]==0){
                    sum += (n-c)*1LL*(i);
                    break;
                }
                // else{
                //     sum += (count[i])*1L*(i+1);
                //     c += count[i];
                // }
            }
            cout << sum << endl;
        }
        else{
            long long sum = 0;
            int c = 0;
            for(int i=0; i<n; i++){
                if(count[i] == 1){
                    sum += i;
                    c++;
                }
                else if(count[i]==0){
                    if(n-c == 1)    sum += i;
                    else if(k&1){
                        sum += (n-c)*1LL*(i);
                    }
                    else{
                        sum += (n-c)*1LL*(i+1);
                    }
                    break;
                }
                else{
                    if(k&1){
                        sum += (n-c)*1LL*(i+1);
                    }
                    else{
                        sum += (n-c)*1LL*(i);
                    }
                    break;
                }
            }
            cout << sum << endl;
        }
    }
}