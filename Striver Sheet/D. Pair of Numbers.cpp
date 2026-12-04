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
#define print_yes cout << "YES" << nl
#define print_no cout << "NO" << nl

// Loop Shortcuts
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define rep0(i, b) for(int i = 0; i < (b); ++i)
#define rev(i, a, b) for(int i = b; i >= (a); --i)
#define rev0(i, a) for(int i = a; i >= (0); --i)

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
    return mod_pow(a, MOD - 2);
}

ll mod_div(ll a, ll b) {
    return mod_mul(a, mod_inv(b));
}

ll llmin(ll a, ll b){
    if(a<b) return a;
    else return b;
}

ll llmax(ll a, ll b){
    if(a>b) return a;
    else return b;
}

struct PairHash {
    size_t operator()(const pair<int,int>& p) const {
        return hash<int>{}(p.first) ^ (hash<int>{}(p.second) << 1);
    }
};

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

void int_to_bin(int n, vector<int> &bin){
    rep0(i, 32){
        if(n&1) bin[i] = 1;
        n = (n>>1);
    }
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a;

    vector<int> factors1(n);
    factors1[0] = a[0];
    vector<int> factors2(n);
    factors2[n-1] = a[n-1];

    rep(i, 1, n){
        if(a[i]%factors1[i-1]==0){
            factors1[i] = factors1[i-1];
        }
        else    factors1[i] = a[i];
    }
    rev0(i, n-2){
        if(a[i]%factors2[i+1] == 0){
            factors2[i] = factors2[i+1];
        }
        else factors2[i] = factors1[i];
    }

    int mx_width = 1;
    vector<int> width(n, 1);
    vector<int> extra_width(n, 0);
    rev(i, 0, n-2){
        if(factors1[i]==factors2[i]){
            if(factors1[i] == factors1[i+1]){
                width[i] = width[i+1]+1;
                chmax(mx_width, width[i]);
            }
        }
        else{
            // cout << i << nl;
            if(factors1[i+1] == factors2[i+1]){
                width[i] = 1;
                extra_width[i] = width[i+1];
            }
            else{
                width[i] = width[i+1]+1;
                extra_width[i] = extra_width[i+1];
            }
            chmax(mx_width, width[i]+extra_width[i]);
        }
    }

    // cout << factors1;
    // cout << factors2;

    rep0(i, n)  width[i] += extra_width[i];
    // cout << width;
    // cout << extra_width;

    vector<int> ans;
    rep0(i, n){
        if(width[i]==mx_width) ans.pb(i+1);
    }

    cout << ans.size() << " " << mx_width-1 << nl;
    cout << ans;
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