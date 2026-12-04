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

// Double Division
template <typename T, typename U>
double div_double(T a, U b) {
    return static_cast<double>(a) / static_cast<double>(b);
}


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

ll _C_(int n, int r){
    if(r>n) return 0;
    if(r==0 || r==n)    return 1;

    ll ans = 1;
    for(int i=r+1; i<=n; i++) ans = ans * 1LL * i;
    for(int i=1; i<=n-r; i++)   ans /= i;
    return ans;
}

// string couple(int a, int b){

// }

ll fn(int dig, int rem, vector<vector<ll>> &dp){
    if(rem<0)    return 0;
    if(dig <= 0)    return 1;
    if(dp[dig][rem])    return dp[dig][rem];
    ll ans = 0;
    if(min(dig, rem) >= 3)  ans += _C_(dig, 3)*729LL;
    if(min(dig, rem) >= 2)  ans += _C_(dig, 2)*81LL;
    if(min(dig, rem) >= 1)  ans += _C_(dig, 1)*9LL;
    ans += 1;
    dp[dig][rem] = ans;
    return ans;
}

ll initial_increament(ll num){
    ll ans = 1;
    while(num>=10){
        ans *= 10LL;
        num /= 10;
    }
    return ans;
}

int count_dig(ll num){
    int ans = 0;
    while(num){
        ans ++;
        num /= 10;
    }
    return ans;
}

ll beauties(ll num, vector<vector<ll>> &dp){
    int digs = count_dig(num)-1;
    ll inc = initial_increament(num);
    ll cur_num = 0;
    ll cur_dig = 0;
    int rem = 3;
    ll ans = 0;
    bool step_1 = true;
    while(cur_num < num){
        if(cur_num+inc <= num){
            ans += fn(digs, rem, dp);
            // cout << cur_num << "  : " <<  digs << "  " << rem << "  " << fn(digs, rem) << nl;
        }
        if(num == cur_num)  break;
        if(cur_num + inc <= num){
            cur_num += inc;
            if(step_1){
                rem--;
                step_1 = false;
            }
        }
        else{
            while(cur_num + inc > num){
                inc /= 10;
                digs--;
                step_1 = true;
                if(inc == 0){
                    cout << cur_num << nl;
                    break;
                }
            }
            // cur_num += inc;
        }
    }
    ans += fn(0, rem, dp);
    return ans;
}

void solve(vector<vector<ll>> &dp) {
    // cout << "Count of digs of 1934 : " << count_dig(1934) << nl;
    // cout << "6_C_3 = " << _C_(6, 3) << nl;
    // cout << "Initial Increament of 1934 : " << initial_increament(1934) << nl;
    // cout << "fn(4, 3) = " << fn(4, 3) << nl;
    
    // cout << "Beauty of 12 = " << beauties(12) << nl;
    // cout << "Beauty of 9999 = " << beauties(9999) << nl;
    // cout << "Beauty of 1000000000000000 = " << beauties(100000000000, dp) << nl;
    
    // cout << 10000 - 9*9*9*9 << nl;

    ll l, r;    cin >> l >> r;
    cout<<  beauties(r, dp)-beauties(l-1, dp) << nl;
}

int main() {
    fast_io();
    int t = 1;
    cin >> t;
    vector<vector<ll>> dp(19, vector<ll>(4, 0));
    while(t--) {
        solve(dp);
    }
    return 0;
}