#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    bool sieve[6000000] = {false};

    for(int i=2; i<6000000; i++){
        if(sieve[i])    continue;
        else{
            for(int j=2*i; j<6000000; j+=i){
                sieve[j] = true;
            }
        }
    }

    vector<int> prime;
    for(int i=2; i<6000000; i++){
        if(!sieve[i]) prime.push_back(i);   
    }

    vector<long long> prime_sum(prime.size());
    prime_sum[0] = prime[0];
    for(int i=1; i<prime.size(); i++){
        prime_sum[i] = prime[i]+prime_sum[i-1];
    }


    while(t--){
        int n; cin >> n;
        int arr[n];
        long long sum = 0;
        for(int i=0; i<n; i++){
            cin >> arr[i];
            sum += arr[i];
        }

        sort(arr, arr+n, greater<int>());
        int count = 0;
        int i = n-1;
        while(i>=0 && sum<prime_sum[i]){
            sum-=arr[i];
            i--;
            count++;
        }
        cout << count << endl;
    }
}