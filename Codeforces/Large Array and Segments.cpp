#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        long long int x; cin >> x;
        vector <int> arr(n);
        cinLoop(n, arr);

        long long int sum=0;
        for(int i=0; i<n; i++){
            sum+=arr[i];
        }
        long long int count=0;
        while(k-- && x>=sum){
            count += n;
            x-=sum;
        }
        for(int i=0; i<=p; i++){
            pre_sum[i]=pre_sum[p]-pre_sum[i];
        }
        reverse(pre_sum.begin(), pre_sum.end());
        // coutLoop(p+1, pre_sum);
        // cout << endl; 
        int count = pre_sum.end()- lower_bound(pre_sum.begin(), pre_sum.end(), x);
        cout << count << endl;
    }
}