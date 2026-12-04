#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);

        long long int sum=0;
        int count_odd=0, count_eve=0, max_odd=-1, max_eve=-1;

        for(auto num: arr){
            sum+=num;
            if(num&1){
                count_odd++;
                // cout << num&&1;
                max_odd=max(max_odd, num);
            }
            else{
                count_eve++;
                max_eve=max(max_eve, num);
            }
        }

        if(!count_odd)   cout << max_eve << endl;
        else if(!count_eve)    cout << max_odd << endl;
        else{
            sum -= (count_odd-1);
            cout << sum << endl;
        }
    }
}