//Never yield.
#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

// --- TYPE ALIASES & MACROS ---
using ll = long long;
using ld = long double;
using ull = unsigned long long;

#define pb push_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define fi first
#define se second

// Loop Shortcuts
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define rev(i, a, b) for(int i = a; i >= (b); --i)

// --- CONSTANTS ---
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const char nl = '\n';

// --- HELPER FUNCTIONS ---
template<class T> bool chmin(T& a, const T& b) { return b < a ? a = b, 1 : 0; }
template<class T> bool chmax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }
ll ceil_div(ll a, ll b) { return (a + b - 1) / b; }
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }

template <typename T>
istream &operator>>(istream &in, vector<T> &vec)
{
    for (auto &element : vec)
    {
        in >> element;
    }
    return in;
}
template <typename T>
ostream &operator<<(ostream &out, const vector<T> &vec)
{
    for (const auto &element : vec)
    {
        out << element << " ";
    }
    cout << endl;
    return out;
}

void solve() {
    int n;  cin >> n;
    int m;  cin >> m;

    vector<vector<int>> mat(n, vector<int>(m));
    cin >> mat;

    vector<vector<int>> preSum(n+1, vector<int>(m+1, 0));
    for(int j=0; j<=m; j++) preSum[0][j] = 0;
    for(int i=0; i<=n; i++) preSum[i][0] = 0;
    for(int i=1; i<=n; i++)  for(int j=1; j<=m; j++)  preSum[i][j] = mat[i-1][j-1] + preSum[i][j-1];
    int target = 0, totalSum = 0;
    for(int i=0; i<=n; i++)  totalSum += preSum[i][m];
    target = totalSum/2;

    // cout << preSum << endl << endl;
    // cout << totalSum << endl << endl;
    
    // cout << target << nl;
    string ans = "";
    if(target == 0){
        for(int i=0; i<n; i++)  ans.pb('D');
        for(int j=0; j<m; j++)  ans.pb('R');
    }
    else{
        int i=0, j=0;
        bool flag = true;
        for(; i<n && flag && target; i++){
            if(target >= preSum[i+1][m]){
                ans.pb('D');
                target -= preSum[i+1][m];
            }
            else{
                // cout << i << ' ' << j << " " << target << nl;
                int take = preSum[i+1][m] - target;
                while(take){
                    take -= mat[i][j];
                    j++;
                    ans.pb('R');
                }
                ans.pb('D');
                flag = false;
                // cout <<?i << ' ' << j << nl;
            }
        }
        while(j<m){
            ans.pb('R');
            j++;
        }
        while(i<n){
            ans.pb('D');
            i++;
        }
    }
    cout << ceil_div(totalSum, 2)*1LL*(totalSum/2) << nl;
    cout << ans << nl;
}

int main() {
    fast_io();
    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}