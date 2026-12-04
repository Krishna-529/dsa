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

// --- MODULAR ARITHMETIC (MOD = 1e9+7) ---

ll mod_add(ll a, ll b) {
    a %= MOD;
    b %= MOD;
    ll res = a + b;
    if (res >= MOD) res -= MOD;
    return res;
}

ll mod_sub(ll a, ll b) {
    a %= MOD;
    b %= MOD;
    ll res = a - b;
    if (res < 0) res += MOD;
    return res;
}

ll mod_mul(ll a, ll b) {
    return (a % MOD * (b % MOD)) % MOD;
}

ll mod_pow(ll a, ll b) {
    ll res = 1;
    a %= MOD;
    while (b > 0) {
        if (b & 1) res = mod_mul(res, a);
        a = mod_mul(a, a);
        b >>= 1;
    }
    return res;
}

ll mod_inv(ll a) { 
    // Fermat's Little Theorem (since MOD is prime)
    return mod_pow(a, MOD - 2);
}

ll mod_div(ll a, ll b) {
    return mod_mul(a, mod_inv(b));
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

void assign(ll &a, ll b){
    if(a>b) a = b;
}

void solve() {
    int n;
    cin >> n;
    vector<ll> c(n);
    cin >> c;
    vector<string> arr(n);
    vector<string> rev_arr(n);
    cin >> arr;

    set<string> sorted_strings;
    for(int i=0; i<n; i++){
        sorted_strings.insert(arr[i]);
        string str = arr[i];
        reverse(all(str));
        rev_arr[i] = str;
        sorted_strings.insert(str);
    }

    // sort(all(sorted_strings));
    map<string, int> mp;
    int i=0;
    for(auto str: sorted_strings){
        mp[str] = i;
        i++;
    }
    // cout << sorted_strings;

    vector<int> order(n);
    vector<int> rev_order(n);
    for(int i=0; i<n; i++){
        order[i] = mp[arr[i]];
        rev_order[i] = mp[rev_arr[i]];
    }

    // pair<pair<int, int>> prev = {{order[i], 0}, {rev_order[i], c[i]}}
    // vector<int> dp(n+1);
    // dp[0] = 0;
    // for(int i=1; <n; i++){
    //     if(order[i]>prev.first.first){
    //         dp[i] = dp[i-1];
    //         prev = {{order[i], 0}, {rev_order[i], c[i]}};
    //     }
    //     else if(order[i]>)
    // }

    ll mx = LLONG_MAX-10LL*INT_MAX;
    vector<ll> min_cost_1(n,mx);
    vector<ll> min_cost_2(n,mx);

    assign(min_cost_1[0], 0);
    assign(min_cost_2[0], c[0]);

    for(int i=1; i<n; i++){
        bool flag_1=true, flag_2 = true;

        if((order[i]>=order[i-1]) && (min_cost_1[i-1] != mx)){
            assign(min_cost_1[i], min_cost_1[i-1]);
            flag_1 = false;
        }
        if((order[i]>=rev_order[i-1]) && (min_cost_2[i-1] != mx)){
            assign(min_cost_1[i], min_cost_2[i-1]);
            flag_1 = false;
        }
        
        if(rev_order[i]>=order[i-1] && (min_cost_1[i-1] != mx)){
            assign(min_cost_2[i], min_cost_1[i-1]+c[i]);
            flag_2 = false;
        }
        if(rev_order[i]>=rev_order[i-1] && (min_cost_2[i-1] != mx)){
            assign(min_cost_2[i], min_cost_2[i-1]+c[i]);
            flag_2 = false;
        }

        if(flag_1 && flag_2){
            // cout << min_co3-----------------< nl;
            // cout << 
            cout << -1 << nl;
            return;
        }
    }

    // cout << rev_order;
    // cout << order;

    // cout << min_cost_2;
    // cout << min_cost_1;
    assign(min_cost_1[n-1], min_cost_2[n-1]);
    cout << min_cost_1[n-1] << nl;
}

int main() {
    fast_io();
    int t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}