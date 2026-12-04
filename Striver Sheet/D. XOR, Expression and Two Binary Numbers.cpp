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
#define rev(i, a, b) for(int i = a; i >= (b); --i)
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

ll func(int n, string str){
    ll zeroes = 0;
    ll ones = 0;
    rep0(i, n){
        if(str[i] == '1')   ones++;
        else zeroes++;
    }

    return (zeroes*1LL*ones);
}

void solve() {
    int n, k;   cin >> n >> k;
    string a;   cin >> a;
    string b;   cin >> b;
    string c;
    rep0(i, n){
        if(a[i] == b[i])    c+='0';
        else c+='1';
    }

    ll x = func(n, a);
    ll y = func(n, b);
    ll z = func(n, c);

    
    // cout << x << " " << y << " " << z << nl;

    bool zz = false;
    if(k&1) zz = true;
    if(zz){
        ll w = y;
        y = z;
        z = w;
    }

    ll ans = 0LL;
    int N = (1<<k)+1;
    ll count_x = (N+2)/3;
    ll count_y = (N+1)/3;
    ll count_z = N/3;

    ans += x*1LL*count_x;
    ans += y*1LL*count_y;
    ans += z*1LL*count_z;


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