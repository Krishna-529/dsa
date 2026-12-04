    //Whatever it takes.
    #include <bits/stdc++.h>
    using namespace std;

    #define ll long long
    #define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
    #define coutLoop(n, arr)    \
        for(int i=0; i<n; i++)  cout << arr[i] << " ";\
        cout << endl;

    int ones(int x){
        int count = 0;
        while(x>0){
            if(x&1) count++;
            x = x>>1;
        }
        return count;
    }

    int main(){
        int n, k;   cin >> n >> k;

        int arr[n];
        for(int i=0; i<n; i++){
            int x; cin >> x;
            arr[i] = ones(x);
        }

        ll preSum[n+1];
        preSum[0] = 0;
        for(int i=1; i<=n; i++) preSum[i] = preSum[i-1]+arr[i-1];

        ll count = 0;
        // coutLoop(n+1, preSum);
        for(int i=0; i<n; i++){
            int left = i+1, right = n;
            int ind = n+1;
            while(right>=left){
                int mid = (right+left)>>1;
                if(preSum[mid]-preSum[i]>k){
                    ind = mid;
                    right = mid-1;
                }
                else    left = mid+1;
            }
            count += n-ind+1;
        }
        cout << count << endl;
    }