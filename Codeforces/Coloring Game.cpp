    //Whatever it takes.
    #include <bits/stdc++.h>
    using namespace std;

    #define ll long long
    #define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
    #define coutLoop(n, arr)    \
        for(int i=0; i<n; i++)  cout << arr[i] << " ";\
        cout << endl;

    int main(){
        int t;  cin >> t;
        while(t--){
            int n; cin >> n;
            int arr[n];
            cinLoop(n, arr);

            sort(arr, arr+n);
            int mx = arr[n-1];
            long long totalCount = 0;
            for(int i=0; i<n-2; i++){
                int x = arr[i];
                for(int j=i+1; j<n-1; j++){
                    int y = arr[j];
                    int z_max = x+y;
                    int z_min = mx-x-y;

                    int left = upper_bound(arr+j+1, arr+n, mx-x-y)-arr;
                    int right = lower_bound(arr+j+1, arr+n, x+y)-arr-1;
                    if(left==n) continue;
                    // cout << left << " " << right << endl;
                    if(right>=left)  totalCount+=right-left+1;
                    // totalCount += count;
                }
            }

            cout << totalCount << endl;
        }
    }