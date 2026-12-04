//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

bool swapp(pair<int, int>a, pair<int, int> b){
    double d1 = double(a.first-a.second)/a.second;
    double d2 = double(b.first-b.second)/b.second;

    if(d1>d2)   return true;
    else return false;

    // if(a.first>b.first) return true;
    // else if(a.first==b.first){
    //     if(a.second>b.second)   return false;
    //     else return true;
    // }
    // else return false;
}

int main(){
        int n, k; cin >> n >> k;
        int c[n]; cinLoop(n, c);
        int s[n];   cinLoop(n, s);

        int prof[n];
        for(int i=0; i<n; i++){
            prof[i] = s[i]-c[i];
        }

        vector<pair<bool, int>> dp(k+1, {false, 0});
        dp[0] = {true, 0};
        
        for(int i=0; i<n; i++){
            if(prof[i]>0){
                for(int j=k; j>0; j--){
                    if(j>=c[i] && dp[j-c[i]].first==true){
                        if(dp[j].first){
                            dp[j].second = max(dp[j].second, dp[j-c[i]].second+s[i]-c[i]);
                        }
                        else dp[j] = make_pair(true,  dp[j-c[i]].second+s[i]-c[i]);
                    }
                }
            }
        }
        int ans=-1;
        for(int i=k; i>=0; i--) if(dp[i].second>ans)   ans = dp[i].second;

        cout << ans << endl;

}